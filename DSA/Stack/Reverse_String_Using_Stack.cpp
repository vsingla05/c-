#include<iostream>
#include<stack>
#include<vector>
using namespace std;
int main(){
    string str = "vansh";
    string ans;
    stack<char> s;
    int i = str.size();
    while(i--){
        char ch = str[i];
        ans.push_back(ch);
    }
    for(auto i:ans){
        cout<<i<<" ";
    }


}