#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int> arr = {2 ,4 ,5 ,1 ,3};
    vector<int> copy = arr;
    int count = 0;
    sort(copy.begin(),copy.end());
    if(copy == arr){
        cout<<"yes"<<endl;
    }
    else{
        for(int i = 0;i<arr.size();i++){
            for(int j = i;j<arr.size();j++){
                if(copy[i] == arr[j] && (i == j)){
                    continue;
                }
                else if(copy[i] == arr[j]){
                    swap(arr[i],arr[j]);
                    count++;
                    break;
                    }
            }
        }
    } 
    cout<<count<<endl;  
}