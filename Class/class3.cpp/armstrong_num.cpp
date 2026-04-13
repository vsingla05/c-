#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int num;
    cin>>num;
    int a = num;
    int count = 0;
    while(num != 0){
        count++;
        num = num/10;
    }
    int i = count;
    int ans = 0;
    while(a != 0){
        int rem = a%10;
        ans = ans+pow(rem,i);
        a = a/10;
    }
    cout<<ans;
}