#include<iostream>
#include<vector>
using namespace std;

// time complexity -> O(n)
// space complexity -> O(1)

int main(){
    int n;
    cin>>n;
    int a = 0;
    int b = 1;
    for(int i = 0;i<n;i++){
        cout<<a<<" ";
        int c = a+b;
        b = a;
        a = c;
    }

}