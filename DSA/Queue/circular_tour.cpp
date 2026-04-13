#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v1 = {4,6,7,4};
    vector<int>v2 = {6,5,3,5};

    int balance = 0;
    int deficiency = 0;
    int start = 0;
    for(int i = 0;i<v1.size();i++){
        balance += v1[i]-v2[i];
        if(balance < 0){
            deficiency+=balance;
            start = i+1;
            balance = 0;
        }
    }
    if(deficiency+balance >= 0){
        cout<<start<<endl;
    }
    else{
        cout<<-1<<endl;
    }
}