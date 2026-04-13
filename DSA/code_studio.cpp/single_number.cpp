#include<iostream>
#include<map>
using namespace std;
int main(){
    map<int,int> myMap;
    int arr[5] = {4,1,2,1,2};
    int i = 0;
    while(i<5){
        myMap[arr[i]]++;
        i++;
    }
    for(auto i:myMap){
        if(i.second == 1){
            cout<<i.first<<endl;
        }
    }
}