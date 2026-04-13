// #include<iostream>
// #include<vector>
// #include<string>
// using namespace std;

// vector<string> summery(vector<int>& nums){
//     vector<string> ans;
//     int n = nums.size();
//     for(int i = 0;i<n;i++){
//         int start = nums[i];
//         while(i+1<n && nums[i]+1 == nums[i+1]){
//             i++;
//         }
//         if(start != nums[i]){
//             ans.push_back(to_string(start)+"->"+to_string(nums[i]));
//         }
//         else{
//             ans.push_back(to_string(start));
//         }
//     }
//     return ans;
// }

// int main(){
//     vector<int> nums = {0,2,3,4,6,8,9};
//     vector<string> temp = summery(nums);
//     for(auto i:temp){
//         cout<<i<<" ";
//     }

// }