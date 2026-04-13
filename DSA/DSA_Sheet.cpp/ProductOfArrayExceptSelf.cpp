#include<iostream>
using namespace std;
int main(){
    int n = 4;
    int *PRODUCT = new int[4];
    int arr[4] = {3,1,2,4};
    int *left = new int[4]; 
    int *right = new int[4]; 
    
    left[0] = 1;
    for(int i = 1;i<4;i++){
        left[i] = left[i-1] * arr[i-1];
    }

    right[3] = 1;
    for(int i = 2;i>-1;i--){
        right[i] = right[i+1] * arr[i+1];
    }

    for(int i = 0;i<4;i++){
        PRODUCT[i] = left[i]*right[i];
    }

    for(int i = 0;i<4;i++){
        cout<<PRODUCT[i]<<" ";
    }

    delete[] PRODUCT;
    delete[] right;
    delete[] left;
}