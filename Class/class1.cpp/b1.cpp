#include<iostream>
using namespace std;
int main(){
    string ans = "";
    int num;
    cin>>num;
    while(num != 0){
        int rem = num%2;
        char ch = rem+48;
        
        ans = ch+ans;
        num = num/2;
    }
    cout<<ans;
}