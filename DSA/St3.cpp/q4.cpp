#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> arr = {1,2,3,4,5,6,7,8,9,0};
    vector<int> ans = arr;
    int k = 2;
    for(int i = 0;i<arr.size();i++){
        if(i-k>=0){
            ans[abs(i-k)] = arr[i];
        }
        else{
            int index = arr.size()-k+i;
            ans[abs(index)] = arr[i];
        }
    }
    for(int i = 0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}