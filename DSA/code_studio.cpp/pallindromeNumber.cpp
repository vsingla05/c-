#include<iostream>
using namespace std;
int main(){
    int x = 1234;
     long long int ans = 0;
        while(x != 0){
            int rem = x%10;
            if(rem == -1){
                break;
            }
            ans = (ans*10) + rem;
            x = x/10;
        }
        if(ans != x){
            return false;
        }
        return true;
}