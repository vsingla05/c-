#include <iostream>
#include <opencv2/opencv.hpp>
#include <Windows.h> 

using namespace cv;
using namespace std;

void moveCursorTo(Point position) {
    int screen_width = GetSystemMetrics(SM_CXSCREEN);
    int screen_height = GetSystemMetrics(SM_CYSCREEN);

int cursor_x = static_cast<int>((position.x / static_cast<double>(screen_width)) * GetSystemMetrics(SM_CXSCREEN));
int cursor_y = static_cast<int>((position.y / static_cast<double>(screen_height)) * GetSystemMetrics(SM_CYSCREEN));


    mouse_event(MOUSEEVENTF_ABSOLUTE | MOUSEEVENTF_MOVE, cursor_x, cursor_y, 0, 0);
}

int main() {
    VideoCapture cap(0);
    if (!cap.isOpened()) {
        cerr << "Error opening camera!" << endl;
        return -1;
    }

    Ptr<BackgroundSubtractorMOG2> bgSubtractor = createBackgroundSubtractorMOG2();

    while (true) {
        Mat frame;
        cap >> frame;
        if (frame.empty()) {
            cerr << "Error capturing frame!" << endl;
            break;
        }

        Mat fgMask;
        bgSubtractor->apply(frame, fgMask);

        morphologyEx(fgMask, fgMask, MORPH_OPEN, getStructuringElement(MORPH_ELLIPSE, Size(5, 5)));

        vector<vector<Point>> contours;
        findContours(fgMask.clone(), contours, RETR_EXTERNAL, CHAIN_APPROX_SIMPLE);

        if (!contours.empty()) {
            sort(contours.begin(), contours.end(), [](const vector<Point>& a, const vector<Point>& b) {
                return contourArea(a) > contourArea(b);
            });

            vector<Point> largestContour = contours[0];

            vector<Point> hull;
            convexHull(largestContour, hull);

            Rect handBoundingBox = boundingRect(hull);

            if (hull.size() >= 2) {
                Point thumbPoint = hull[0]; 
                Point indexFingerPoint = hull[hull.size() - 1]; 

                double dist = norm(thumbPoint - indexFingerPoint);

                if (dist < handBoundingBox.height * 0.5) { 
                    moveCursorTo(indexFingerPoint);
                    rectangle(frame, handBoundingBox, Scalar(0, 255, 0), 2);
                }
            }
        }
        
        imshow("Hand Detection", frame);
        if (waitKey(1) == 'q') break;
    }

    return 0;
}




