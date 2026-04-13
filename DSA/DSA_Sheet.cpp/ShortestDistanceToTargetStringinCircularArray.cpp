//                                         (My Approach)

// #include<iostream>
// #include<string>
// #include<algorithm>
// #include<vector>
// using namespace std;
// int main(){
//     vector<string> str = {"a","b","leetcode"};
//     string target = "leetcode";
//     int n = str.size();
//     int ans1,ans2;
//     int s = 0;
//     if(str[s]==target){
//             cout<<"0"<<endl;
// }
//     auto it = find(str.begin(), str.end(), target);
//     if (it == str.end()) {
//         cout << -1 << endl;
//     }
//     int i=0,j=1,k=0,l=1;
//     if(s==0){
//         i = (s-1+n)%n;
//     }
//     else{
//         i = s-1;
//     }
//     while(i != s){
//         if(str[i] == target){
//             ans1 = j;
//             break;
//         }
//         else{
//             i = (i-1+n)%n;
//             j++;
//         }
//     }
//     if(s==str.size()-1){
//         k = (k+1)%n;
//     }
//     else{
//         k = s+1;
//     }
//     while(k != s){
//         if(str[k]==target){
//             ans2 = l;
//             break;
//         }
//         else{
//             k = (k+1)%n;
//             l++;
//         }
//     }
//     if(ans1>=ans2){
//         cout<<ans2<<endl;
//     }
//     else{
//         cout<<ans1<<endl;
//     }
// }

// ----------------------------------------------------------------------------------------------------------------

//                                       (Another Method)    


