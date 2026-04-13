// #include<iostream>
// using namespace std;

// int countSwaps(int arr[],int n){
//     int i = 0;
//     int j = n-1;
//     int count = 0;
//     while(i<=j){
//         if(n == 1){
//             return 0;
//         }
//         if(arr[i] == arr[j]){
//             i++;
//             j--;
//         }
//         else if(arr[i] < arr[j]){
//             i++;
//             arr[i] += arr[i-1];
//             count++;
//         }
//         else{
//             j--;
//             arr[j] += arr[j+1];
//             count++;
//         }
//     }
//     return count;
// }
// int main(){
//     int arr[3] = {1,2,1};
//     int size = sizeof(arr)/sizeof(int);
//     cout<<countSwaps(arr,size)<<endl;

// }