// #include<iostream>
// #include<string>
// #include<algorithm>
// using namespace std;
// int main(){
//     string str1 = "1010";
//     string str2 = "1011";
//     string ans = "";
//     int i = str1.size()-1;
//     int j = str2.size()-1;
//     int carry = 0;
//     while(i>=0 || j>=0){
//         int sum = carry;
//         if(i>=0)
//             sum = sum+(str1[i]-'0');
        
//         if(j>=0)
//             sum = sum+(str2[j]-'0');
        
//         if(sum > 1){
//             carry = 1;
//         }
//         else{
//             carry = 0;
//         }
//         ans += to_string(sum%2);
//         i--;
//         j--;
//     }
//     if(carry){
//         ans += to_string(carry);
//     }
//     reverse(ans.begin(),ans.end());
//     cout<<ans<<endl;
// }