#include<iostream>
using namespace std;

int partition(int *arr, int s, int e){
    int temp = arr[s];
    int cnt = 0;
    for(int i = s+1;i<=e;i++){
        if(arr[i] <= temp){
            cnt++;
        }
    }
    int ind = s+cnt;
    swap(arr[s], arr[ind]);
    int i = s;
    int j = e;
    while(i<ind && j>ind){
        while(arr[i] <= temp){
            i++;
        }
        while(arr[j] > temp){
            j--;
        }
        if(i<ind && j>ind){
            swap(arr[i++], arr[j--]);
        }
    }
    return ind;
}


void quick_sort(int* arr, int s, int e){
    if(s>=e){
        return ;
    }

    int p = partition(arr,s,e);
    quick_sort(arr, s, p-1);
    quick_sort(arr, p+1, e);
}


int main(){
    int arr[5] = {2,4,1,6,9};
    quick_sort(arr, 0, 4);

    for(int i = 0;i<5;i++){
        cout<<arr[i]<<" ";
    }
}