// #include<iostream>
// #include<vector>
// using namespace std;

// int findMax(vector<int> arr){
//     int maxi = 0;
//     int i = 0;
//     while(i<arr.size()){
//         if(maxi < arr[i]){
//             maxi = arr[i];
//         }
//         i++;
//     }
//     return maxi;
// }

// int main(){
//     vector<int> arr = {2,5,1,0,7,2};
//     int maxi = findMax(arr);
//     vector<int>ans(maxi,0);
//     vector<int> final;
//     for(int i = 0;i<arr.size();i++){
//         if(ans[arr[i]] != -1){
//             ans[arr[i]] = -1;
//             final.push_back(arr[i]);
//         }
//     }
//     for(auto i:final){
//         cout<<i<<" ";
//     } 
// }

