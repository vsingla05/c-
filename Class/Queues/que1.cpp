#include<iostream>
#include<vector>
#include<stack>
using namespace std;

class Queue{
    public:
    stack<int>s1;
    stack<int>s2;

    void push(int num){
        s1.push(num);
    }

    int pop(){
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }
        if(!s2.empty()){
            int num = s2.top();
            s2.pop();
            return num;
        }
    }

    bool empty(){
        if(s2.empty()){
            return true;
        }
        return false;
    }

    int len(){
        int cnt = 0;
        stack<int>temp = s2;
        while(!temp.empty()){
            cnt++;
            temp.pop();
        }
        return cnt;
    }
};

int main(){
    Queue que;
    stack<int>s1;
    stack<int>s2;
    que.push(1);
    que.push(2);
    que.push(3);
    que.push(4);
    cout<<que.pop()<<endl;
    cout<<que.pop()<<endl;
    cout<<que.pop()<<endl;
    que.push(5);
    cout<<que.pop()<<endl;
}