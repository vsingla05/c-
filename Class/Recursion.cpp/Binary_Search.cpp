// #include <iostream>
// using namespace std;

// bool isPresent(int arr[], int target, int s, int e)
// {
//     int mid = (s + (e - s) / 2);
//     if (s > e)
//     {
//         return false;
//     }
//     if (arr[mid] == target)
//     {
//         return true;
//     }
//     else if (arr[mid] < target)
//     {
//         return isPresent(arr, target, mid + 1, e);
//     }
//     else
//     {
//         return isPresent(arr, target, s, mid - 1);
//     }
// }

// int main()
// {
//     int arr[5] = {2, 4, 6, 8, 10};
//     cout << isPresent(arr, 10, 0, 4);
// }
