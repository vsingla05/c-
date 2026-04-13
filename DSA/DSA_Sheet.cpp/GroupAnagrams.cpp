#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void Sort(string &str){
    sort(str.begin(),str.end());
}

int main(){
    vector<string> arr = {"eat","tea","tan","ate","nat","bat"};
    for(int i = 0;i<arr.size();i++){
        Sort(arr[i]);
    }

    vector<vector<string>> ans;
    for(int i = 0;i<arr.size();i++){
        int k = 0;
        vector<string> temp
        for(int j = 0;j<arr.size();j++){
            if(temp.empty()){
                temp.push_back(arr[i]);
                arr.erase(arr.begin()+i);
                k = 1;
            }
            else if(arr[i] == temp[k]){
                temp.push_back(arr[i]);
                arr.erase(arr.begin()+i);
                k++;
            }

        }
        ans.push_back(temp);
        temp.clear();
    }
    for(int i = 0;i<ans.size();i++){
        for(int j = 0;i<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
    }
}
