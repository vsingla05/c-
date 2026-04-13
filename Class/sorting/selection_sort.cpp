// #include<iostream>
// using namespace std;

// void selection_sort(int* arr, int n){
//     for(int i = 0;i<n-1; i++){
//         int index = i;
//         int temp = arr[i];
//         for(int j = i+1;j<n;j++){
//             if(arr[j]<temp){
//                 index = j;
//                 temp = arr[j];
//             }
//             swap(arr[i],arr[index]);
//         }
//     }

//     for(int i = 0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
// }

// int main(){
//     int arr[6] = {4,6,2,0,12,9};
//     selection_sort(arr, 6);
// }