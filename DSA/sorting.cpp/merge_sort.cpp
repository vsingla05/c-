#include<iostream>
using namespace std;

void merge(int *arr, int s, int e){
    int mid = (s+(e-s)/2);
    int len1 = mid-s+1;
    int len2 = e-mid;

    int *arr1 = new int[len1];
    int *arr2 = new int[len2];


    int k = s;
    for(int i = 0;i<len1;i++){
        arr1[i] = arr[k++];
    }

    k = mid+1;
    for(int i = 0;i<len2;i++){
        arr2[i] = arr[k++];
    }

    int index1 = 0;
    int index2 = 0;
    int index = s;
    while(index1<len1 && index2<len2){
        if(arr1[index1] < arr2[index2]){
            arr[index++] = arr1[index1++];
        }
        else{
            arr[index++] = arr2[index2++];
        }
    }
    while(index1<len1){
        arr[index++] = arr1[index1++];
    }
    while(index2<len2){
        arr[index++] = arr2[index2++];
    }
}

void Mergesort(int *arr, int s, int e){
    if(s>=e){
        return ;
    }
    int mid = (s+(e-s)/2);

    Mergesort(arr,s,mid);
    Mergesort(arr,mid+1,e);

    merge(arr, s, e);

}

int main(){
    int arr[6] = {4,3,6,9,1,0};
    Mergesort(arr, 0, 5);
    for(int i = 0;i<6;i++){
        cout<<arr[i]<<" ";
    }
}