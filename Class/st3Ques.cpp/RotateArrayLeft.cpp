#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> arr = {1,2,3,4,5,6,7,8,9,0};
    vector<int> ans = arr;
    int k = 9;
    for(int i = 0;i<arr.size();i++){
        if(i-k>=0){
            ans[abs(i-k)] = arr[i];
        }
        else{
            int temp = arr.size()+i-k;
            ans[abs(temp)] = arr[i];
        }
    }
    for(auto i:ans){
        cout<<i<<" ";
    }
}



// #include<iostream>
// #include<algorithm>
// #include<vector>
// using namespace std;

// void reverse(vector<int> &ans,int index,int i){
//     int s = i;
//     while(s<index){
//         swap(ans[s++],ans[index--]);
        
//     }
// }

// int main(){
//     vector<int> arr = {1,2,3,4,5};
//     int k = 2;
//     reverse(arr,k,0);
//     reverse(arr,arr.size()-1,k+1);
//     reverse(arr,arr.size()-1,0);
//     for(auto i: arr){
//         cout<<i<<" ";
//     }
    
// }