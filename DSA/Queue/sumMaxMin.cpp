// #include<iostream>
// #include<deque>
// #include<vector>
// using namespace std;

// int solve(int *arr, int n, int k){
//     deque<int>maxi;
//     deque<int>mini;

//     for(int i = 0;i<k;i++){
//         while(!maxi.empty() && arr[maxi.back()] <= arr[i]){
//             maxi.pop_back();
//         }
//         while(!mini.empty() && arr[mini.back()] >= arr[i]){
//             mini.pop_back();
//         }

//         maxi.push_back(i);
//         mini.push_back(i);
//     }

//     int ans = 0;
//     for(int i = 0;i<n;i++){
//         ans += arr[maxi.front()] + arr[mini.front()];

//         while(!maxi.empty() && i-maxi.front() >= k){
//             maxi.pop_front();
//         }

//         while(!mini.empty() && i-mini.front() >= k){
//             mini.pop_front();
//         }


//         // addition
//          while(!maxi.empty() && arr[maxi.back()] <= arr[i]){
//             maxi.pop_back();
//         }
//         while(!mini.empty() && arr[mini.back()] >= arr[i]){
//             mini.pop_back();
//         }

//         maxi.push_back(i);
//         mini.push_back(i);
//     }
//     ans += arr[maxi.front()] + arr[mini.front()];
//     return ans;
// }

// int main(){
//     int arr[7] = {2,5,-1,7,-3,-1,-2};
//     int k = 4;
//     cout<<solve(arr,7,k)<<endl;
// }


#include<iostream>
#include<deque>
#include<vector>
using namespace std;

int solve(int *arr, int n, int k){
    if (k > n) return 0; // Edge case: if k is larger than n

    deque<int> maxi; // Stores indices of potential maximums
    deque<int> mini; // Stores indices of potential minimums
    int ans = 0;

    for (int i = 0; i < n; i++) {
        // Remove elements that are out of this window
        while (!maxi.empty() && maxi.front() <= i - k) {
            maxi.pop_front();
        }
        while (!mini.empty() && mini.front() <= i - k) {
            mini.pop_front();
        }

        // Add current element's index to the max deque
        while (!maxi.empty() && arr[maxi.back()] <= arr[i]) {
            maxi.pop_back();
        }
        maxi.push_back(i);

        // Add current element's index to the min deque
        while (!mini.empty() && arr[mini.back()] >= arr[i]) {
            mini.pop_back();
        }
        mini.push_back(i);

        // If we have processed at least k elements, add to the answer
        if (i >= k - 1) {
            ans += arr[maxi.front()] + arr[mini.front()];
        }
    }

    return ans;
}

int main(){
    int arr[7] = {2,5,-1,7,-3,-1,-2};
    int k = 4;
    cout << solve(arr, 7, k) << endl;
}
