// #include<iostream>
// #include<cmath>
// #include<vector>
// #include<climits>
// using namespace std;

// class Solution {
// public:

//     vector<int> computeAnd(int n1){
//         vector<int> arr1;
//         int rem = 0;
//         if(n1 == 1){
//             arr1.push_back(0);
//         }
//         while(n1 != 0){
//             rem = n1%2;
//             arr1.push_back(rem);
//             n1 = n1/2;
//         }
//         return arr1;
//     }

//     int returnAnd(int n1, int n2){
//         vector<int> arr1 = computeAnd(n1);
//         vector<int> arr2 = computeAnd(n2);
//         vector<int> ans;
//         int i = 0,j = 0;
//         while(i<arr1.size() && j<arr2.size()){
//             if(arr1[i] == 1 && arr2[j] == 1){
//                 ans.push_back(1);
//             }
//             else{
//                 ans.push_back(0);
//             }
//             i++;
//             j++;
//         }
//         i = 0;
//         long long int sum = 0;
//         while(i<ans.size()){
//             sum += ans[i]*(pow(2,i));
//             i++;
//         }
//         return sum;
//     }
    
//     int rangeBitwiseAnd(int left, int right) {
//         int ans = returnAnd(left,left+1);
//         if(ans == 0){
//             return 0;
//         }
//         left = left+2;
//         while(left <= right){
//             int temp = returnAnd(left,ans);
//             left++;
//             ans = temp;
//         }
//         return ans;
//     }
// };

// int main(){
//     Solution sol;
//     int ans = sol.rangeBitwiseAnd(1,INT_MAX);
//     cout<<ans;
    
// }



