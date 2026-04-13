// #include<iostream>
// using namespace std;
// int main(){
//     int arr[5] = {1,1,1,1,1};
//     int ans[5];
//     ans[0] = arr[0];
//     int k = 1;
//     bool flag = 1;
//     for(int i = 1;i<5;i++){
//         for(int j = 0;j<k;j++){
//             if(ans[j] == arr[i]){
//                 flag = 0;
//                 break;
//             }
//         }
//         if(flag){
//             ans[k++] = arr[i];
//             flag = 1;
//         }
//     }
//     int sum = 0;
//     for(int i = 0;i<k;i++){
//         sum+=ans[i];
//         cout<<ans[i]<<" ";
//     }
//     cout<<sum;

// }