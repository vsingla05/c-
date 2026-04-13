// #include<iostream>
// using namespace std;
// int main(){
//     int arr[6] = {1,2,3,4,5,6};
//     int PRODUCT[6];
//      for(int i = 0;i<6;i++){
//         int mul = 1;
//         for(int j = 0;j<6;j++){
//             if(j == i){
//                 continue;
//             }
//             else{
//                 mul = mul*arr[j];
//             }
//         }
//         PRODUCT[i] = mul;
//     }
//     for(int i:PRODUCT){
//         cout<<i<<" ";
//     }
// }


#include<iostream>
using namespace std;
int main(){
    int arr[3] = {1,2,3};
    int prod[3];
    int j = 0;
    int i = 0;
    int mul = 1;
    while(i<3 && j<3){
        if(j == i){
            j++;
        }
        else if(j == 2 && i == 2){
            break;
        }
        else if(j == 2){
            mul = mul*arr[j];
            prod[i] = mul;
            mul = 1;
            i++;
            j = 0;
        }
        else{
            mul = mul*arr[j];
            j++;
        }
    }
    prod[2] = mul;
    for(int i:prod){
        cout<<i<<" ";
    }
}