#include<iostream>
using namespace std;

void merge(int* arr, int s, int e){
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

    int ind1 = 0;
    int ind2 = 0;
    int index = s;
    while(ind1<len1 && ind2<len2){
        if(arr1[ind1] < arr2[ind2]){
            arr[index++] = arr1[ind1];
            ind1++;
        }
        else{
            arr[index++] = arr2[ind2];
            ind2++;
        }
    }
    while(ind1<len1){
        arr[index++] = arr1[ind1++];
    }
    while(ind2<len2){
        arr[index++] = arr2[ind2++];
    }

}

void merge_sort(int* arr, int s, int e){
    if(s>=e){
        return ;
    }
    int mid = (s+(e-s)/2);
    merge_sort(arr, s, mid);
    merge_sort(arr, mid+1, e);

    merge(arr, s, e);
}


int main(){
    int arr[5] = {2,4,1,6,9};
    merge_sort(arr, 0, 4);

    for(int i = 0;i<5;i++){
        cout<<arr[i]<<" ";
    }
}