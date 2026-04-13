#include<iostream>
#include<deque>
using namespace std;
int main(){
    deque<int> dq; 
    dq.push_front(7);
    dq.push_back(8);
    cout<<dq.back()<<endl;
    cout<<dq.front()<<endl;

    dq.pop_front();
    cout<<dq.front()<<endl;
    cout<<dq.front()<<endl;
    dq.pop_back();
    if(dq.empty()){
        cout<<"yes"<<endl;
    }
    else{
        cout<<"no"<<endl;
    }
}