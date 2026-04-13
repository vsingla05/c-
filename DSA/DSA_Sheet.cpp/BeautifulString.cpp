// #include<iostream>
// using namespace std;
// int main(){
//     string str = "1010";
//     string str1 = str;
//     string str2 = str;
//     int i = 0;
//     int count1 = 0;
//     int count2 = 0;
//     while(i<str1.size()){
//         if(i%2==0){
//             str1[i] = '0';
//         }
//         else{
//             str1[i] = '1';
//         }
//         i++;
//     }
//     i = 0;
//     while(i<str2.size()){
//         if(i%2==0){
//             str2[i] = '1';
//         }
//         else{
//             str2[i] = '0';
//         }
//         i++;
//     }
//     int m = 0;
//     while(m<str.size()){
//         if(str1[m] == str[m]){
//             m++;
//         }
//         else if(str1[m]=='1' && str[m]=='0'){
//             str1[m] = '0';
//             count1++;
//             m++;
//         }
//         else{
//             str1[m] = '1';
//             count1++;
//             m++;
//         }      
//     }
//     m = 0;
//     while(m<str2.size()){
//         if(str2[m] == str[m]){
//             m++;
//         }
//         else if(str2[m]=='1' && str[m]=='0'){
//             str2[m] = '0';
//             count2++;
//             m++;
//         }
//         else{
//             str2[m] = '1';
//             count2++;
//             m++;
//         }      
//     }
//     if(count1>count2){
//         cout<<count2<<endl;
//     }
//     else{
//         cout<<count1<<endl;
//     }
// }