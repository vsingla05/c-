#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s = "PAYPALISHIRING";
    vector<string> ans(n);
    bool flag = false;
    string zigZag = "";
    int i = 0;
    for(auto ch:s){
        ans[i]+=ch;
        if(i==0 || i==n-1){
            flag = !flag;
        }
        if(flag){
            i++;
        }
        else{
            i--;
        }
    }
    for(auto i:ans){
        zigZag+=i;
    }
    cout<<zigZag<<endl;
}