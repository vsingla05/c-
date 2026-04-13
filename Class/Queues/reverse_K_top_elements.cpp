#include<iostream>
#include<queue>
using namespace std;

void reverse_k_elements(queue<int>&q, int k){
    vector<int>v;
    while(!q.empty()){
        v.push_back(q.front());
        q.pop();
    }
    for(int i = k-1;i>=0;i--){
        q.push(v[i]);
    }
    for(int i = k;i<v.size();i++){
        q.push(v[i]);
    }
}

int main(){
    queue<int>q;
    int k = 3;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    reverse_k_elements(q, k);
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
}
