#include<iostream>
using namespace std;

void insertion_sort(int* arr, int n){
    for(int i = 0;i<n-1;i++){
        int ind1= i;
        int ind2 = i+1;
        while(ind1 >= 0 && arr[ind1] > arr[ind2]){
            ind1--; 
        }
        ind1++;
        int small = arr[ind2];
        while(ind1<=ind2){
            int temp = arr[ind1];
            arr[ind1] = small;
            small = temp;
            ind1++;
        }

    }
    for(int i = 0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}

int main(){
    int arr[8] = {3,0,0,1,2,4,5,9};
    insertion_sort(arr, 8);
}