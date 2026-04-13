// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int> arr = {1,0,1,0,0,0,1};
//     int n;
//     cin>>n;
//     if(n==0){
//         cout<<"true"<<endl;
//     }
//     for(int i = 0;i<arr.size();i++){
//         if(arr[i]==0){
//             bool left = (i==0) || (arr[i-1]==0);
//             bool right = (i==arr.size()-1) || (arr[i+1]==0);

//             if(right && left){
//                 n--;
//                 arr[i] = 1;
//                 if(n==0){
//                     break;
//                 }
//             }
//         }
//     }
//     if(n==0){
//         cout<<"true"<<endl;
//     }
//     else{
//         cout<<"false"<<endl;
//     }
// }