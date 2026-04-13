#include<iostream>
#include<vector>
using namespace std;

int solve(vector<int>&arr, int n){
    if(n == 0) return 0;
    int left = solve(arr, n-1) + abs(arr[n] - arr[n-1]);
    int right = INT16_MAX;
    if(n > 1) left = solve(arr, n-1) + abs(arr[n] - arr[n-2]);
    return min(left, right);
}

int main(){
    vector<int>arr = {10,20,30,10};
    int n;
    cin>>n;
    cout<<solve(arr, n-1);
}