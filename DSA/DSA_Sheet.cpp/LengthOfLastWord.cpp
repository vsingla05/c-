// class Solution {
// public:
//     int lengthOfLastWord(string s) {
//         long long int count = 0;
//         long long int i = s.size()-1;
//         while(i >= 0){
//             if(s[i] != ' '){
//                 count++;
//             }
//             else{
//                 if(count > 0){
//                     return count;
//                 }
//             }
//             i--;
//         }
//         return count;
//     }
// };