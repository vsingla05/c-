#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> arr = {2,2,3,4,2};
    vector<int> ans;
    int product;
    for(int i = 0;i<arr.size();i++){
        product = 1;
        int temp = i+1;
        for(int j = 0;j<arr.size();j++){
            if(temp == arr.size()){
                j = 0;
                temp = 0;
            }
            else if(j == temp){
                continue;
            }
            else{
                product *= arr[j];
            }
        }
        ans.push_back(product);
    }
    for(auto i:ans){
        cout<<i<<" ";
    }
}









