#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> arr = {1,3,6,11,12,17};
    vector<int> ans = arr;
    int k = 8;
    for(int i = 0;i<arr.size();i++){
        if(i+k<arr.size()){
            ans[i+k] = arr[i];
        }
        else{
            int temp = (arr.size()-i-k);
            ans[abs(temp)] = arr[i];
        }
    }
    for(auto i: ans){
        cout<<i<<" ";
    }
}
