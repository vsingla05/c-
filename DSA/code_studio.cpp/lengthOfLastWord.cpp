#include<iostream>
using namespace std;
int main(){
    string str = "  fly me   to   the moon  ";
    int count = 0;
    int i = str.size()-1;
    while(i >= 0){
        if(str[i] != ' '){
            count++;
        }
        else{
            if(count > 0){
                break;
            }
        }
        i--;
    }
    cout<<count<<endl;
}
       
     