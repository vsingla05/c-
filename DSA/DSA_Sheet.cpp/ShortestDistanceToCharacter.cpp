#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    vector<int> index;
    vector<int> ans;
    string str = "loveleetcode";
    int start = 0;
    char c = 'e';
    int i = 0;
    while(i<str.size()){
        if(str[i] == c){
            index.push_back(i);
        }
        i++;
    }
    i = 0;
    while(i<str.size()){
        int j = 0;
        int temp = index[j];
        while(j<index.size()){
            if(abs(start-index[j]<= temp)){
                temp = index[j];
            }
            j++;
        }
        ans.push_back(abs(start-temp));
        start++;
        i++;
    }


}