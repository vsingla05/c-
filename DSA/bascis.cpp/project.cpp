#include <iostream>
#include <opencv2/opencv.hpp>
#include <windows.h>

int main() {
    // Constants
    const int wCam = 640;
    const int hCam = 480;
    const double fingerDistanceThreshold = 50.0; // Threshold for finger distance

    // Variables for mouse control
    POINT ploc = {0, 0};
    POINT cloc = {0, 0};

    // Open camera
    cv::VideoCapture cap(0);
    if (!cap.isOpened()) {
        std::cerr << "Error: Couldn't access the camera." << std::endl;
        return -1;
    }
    cap.set(cv::CAP_PROP_FRAME_WIDTH, wCam);
    cap.set(cv::CAP_PROP_FRAME_HEIGHT, hCam);

    // Click variables
    bool fingersTouching = false;

    while (true) {
        cv::Mat frame;
        cap >> frame;
        if (frame.empty()) {
            std::cerr << "Error: Captured empty frame." << std::endl;
            break;
        }

        // Convert frame to grayscale for hand detection
        cv::Mat frameGray;
        cv::cvtColor(frame, frameGray, cv::COLOR_BGR2GRAY);

        // Apply Gaussian blur to reduce noise
        cv::GaussianBlur(frameGray, frameGray, cv::Size(7, 7), 0);

        // Threshold the image to get binary image
        cv::threshold(frameGray, frameGray, 80, 255, cv::THRESH_BINARY_INV);

        // Apply morphological operations to remove noise and fill gaps
        cv::morphologyEx(frameGray, frameGray, cv::MORPH_OPEN, cv::getStructuringElement(cv::MORPH_RECT, cv::Size(5, 5)));
        cv::morphologyEx(frameGray, frameGray, cv::MORPH_CLOSE, cv::getStructuringElement(cv::MORPH_RECT, cv::Size(5, 5)));

        // Find contours in the binary image
        std::vector<std::vector<cv::Point>> contours;
        cv::findContours(frameGray, contours, cv::RETR_EXTERNAL, cv::CHAIN_APPROX_SIMPLE);

        // Find the largest contour (presumably the hand)
        if (!contours.empty()) {
            double maxArea = 0;
            int maxAreaIdx = -1;
            for (size_t i = 0; i < contours.size(); ++i) {
                double area = cv::contourArea(contours[i]);
                if (area > maxArea) {
                    maxArea = area;
                    maxAreaIdx = i;
                }
            }
            if (maxAreaIdx != -1) {
                std::vector<cv::Point> maxContour = contours[maxAreaIdx];

                // Get the convex hull of the hand
                std::vector<cv::Point> hull;
                cv::convexHull(maxContour, hull);

                // Ensure hull contains enough points
                if (hull.size() >= 9) {
                    // Draw hand outline
                    cv::drawContours(frame, std::vector<std::vector<cv::Point>>{maxContour}, -1, cv::Scalar(255, 0, 0), 2);

                    // Draw circles at the points of the hand
                    for (const auto& point : hull) {
                        cv::circle(frame, point, 5, cv::Scalar(0, 255, 0), -1);
                    }

                    // Calculate the distance between the tips of the thumb (landmark index 4) and index finger (landmark index 8)
                    double thumbIndexDistance = cv::norm(hull[4] - hull[8]);

                    // Check if the distance is below the threshold
                    if (thumbIndexDistance < fingerDistanceThreshold) {
                        // If the fingers are touching, simulate a click
                        if (!fingersTouching) {
                            mouse_event(MOUSEEVENTF_LEFTDOWN | MOUSEEVENTF_LEFTUP, 0, 0, 0, 0);
                            fingersTouching = true;
                        }
                    } else {
                        fingersTouching = false;
                    }
                }
            }
        }

        // Display frame
        cv::imshow("Hand Tracking", frame);

        // Check for exit key
        char c = (char)cv::waitKey(1);
        if (c == 'q' || c == 27) {
            break; // Exit loop if 'q' or 'Esc' is pressed
        }
    }

    // Release camera and close all windows
    cap.release();
    cv::destroyAllWindows();

    return 0;
}