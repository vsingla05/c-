// class Solution {
// public:
//     int strStr(string s1, string s2) {
//         int i=0,j=0,count=0;
//         vector<int> ans;
//         while(i<s1.size() && j<s2.size()){
//             if(j<s2.size() && s1[i]==s2[j]){
//                 ans.push_back(i);
//                 count++;
//                 i++;
//                 j++;
//                 if(count == s2.size()){
//                     return ans[0];
//                 }
//             }
//             else{
//                 i = (i-count)+1;
//                 j = 0;
//                 count = 0;
//                 ans.clear();
//             }
//         }
//         return -1;
//     }
// };