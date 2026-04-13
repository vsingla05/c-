#include<iostream>
#include<vector>
using namespace std;

void insert(int num, vector<int>&stack){
    stack.push_back(num);
}

void pop(vector<int>&stack){
    if(stack.size()>0){
        stack.pop_back();
    }
    else{
        cout<<"stack is empty"<<endl;
    }
}

int top(vector<int>&stack){
    if(stack.size() > 0){
        return stack[stack.size()-1];
    }
}

int size(vector<int>&stack){
    if(stack.size() > 0){
        cout<<stack.size()<<endl;
    }
}

int main(){
    vector<int> stack;
    insert(1,stack);
    insert(2,stack);
    insert(3,stack);
    cout<<top(stack)<<endl;
    pop(stack);
    cout<<top(stack)<<endl;
    pop(stack);
    cout<<top(stack)<<endl;
    pop(stack);
    pop(stack);
}
