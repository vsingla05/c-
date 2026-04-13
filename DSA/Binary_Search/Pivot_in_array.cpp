#include<iostream>
using namespace std;
int main(){
    int arr[7] = {5,6,7,8,8,1,2};
    int s = 0;
    int e = 6;
    int mid = (s+(e-s)/2);
    while(s<e){
        if(arr[mid] >= arr[0]){
            s = mid+1;
        }
        else{
            e = mid;
        }
        mid = (s+(e-s)/2);
    }
    cout<<s<<endl;
}