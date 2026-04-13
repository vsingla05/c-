#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> arr = {2,4};
    vector<int> ans;
    int i = 0;
    int count = 1;
    while(i<arr.size()){
        if(i == 0 && arr[i] <= arr[i+1]){
            int j = 1;
            while(j<arr.size()){
                if(arr[i] <= arr[j]){
                    count++;
                }
                else{
                    break;
                }
                j++;
            }
            ans.push_back(arr[i]*count);
            count = 1;
        }
        else if(i == arr.size()-1 && arr[i] <= arr[i-1]){
            int j = i;
            while(j>=0){
                if(arr[i] <= arr[j]){
                    count++;
                }
                else{
                    break;
                }
                j--;
            }
            ans.push_back(arr[i]*count);
            count = 1;
        }
        else{
            int temp1 = i-1;
            int temp2 = i+1;
            while(temp1>=0){
                if(arr[i]<=arr[temp1]){
                    count++;
                }
                else{
                    break;
                }
                temp1--;
            }
            while(temp2<arr.size()){
                if(arr[i]<=arr[temp2]){
                    count++;
                }
                else{
                    break;
                }
                temp2++;
            }
            ans.push_back(arr[i]*count);
            count = 1;
        }
        i++;
    }
    int maxi = 0;
    for(auto i:ans){
        if(i>=maxi){
            maxi = i;
        }
    }
    cout<<maxi<<endl;
}