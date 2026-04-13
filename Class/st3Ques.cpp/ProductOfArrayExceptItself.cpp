#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[3] = {1,2,3};
    vector<int>ans;
    int product;
    for(int i = 0;i<3;i++){
        product = 1;
        for(int j = 0;j<3;j++){
            if(i==j){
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