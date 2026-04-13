#include<iostream>
#include<queue>
using namespace std;
int main(){
    queue<int> q;
    q.push(12);
    q.push(10);
    q.push(49);
    cout<<q.front()<<endl;
    cout<<q.back()<<endl;
    cout<<q.empty()<<endl;
    cout<<q.size()<<endl;
    q.pop();
    cout<<q.size()<<endl;
    cout<<q.back()<<endl;
    // q.back(12);
}