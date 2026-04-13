#include<iostream>
#include<vector>
using namespace std;

int solve(vector<int>&arr, int n, vector<int>&dp){
    if(n == 0) return 0;
    if(dp[n] != -1) return dp[n];
    int left = solve(arr, n-1, dp) + abs(arr[n] - arr[n-1]);
    int right = INT16_MAX;
    if(n > 1) left = solve(arr, n-1, dp) + abs(arr[n] - arr[n-2]);
    return dp[n] = min(left, right);
}

int main(){
    vector<int>arr = {10,20,30,10};
    int n;
    cin>>n;
    vector<int>dp(n+1,-1);
    cout<<solve(arr, n-1, dp);
}