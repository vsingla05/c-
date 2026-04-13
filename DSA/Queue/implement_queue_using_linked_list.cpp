#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* next;
    node(int val){
        data = val;
        next = NULL;
    }
};

void insert(node* &head, node* &tail, int val){
    node* temp = new node(val);
    if(head == NULL){
        head = temp;
        tail = temp;
    }
    else{
        tail->next = temp;
        tail = temp;
    }
}

int getLen(node* head){
    int cnt = 0;
    while(head != NULL){
        head = head->next;
        cnt++;
    }
    return cnt;
}

void front(node* head){
    int len = getLen(head);
    if(len>0){
        cout<<head->data<<endl;
    }
    else{
        cout<<"queue is empty"<<endl;
    }
}

void pop(node* &head){
    node* temp = head;
    int len = getLen(temp);
    if(len>0){
        node* del = head;
        head = head->next;
        cout<<del->data<<endl;
        delete(del);
    }
    else{
        cout<<"queue is empty"<<endl;
    }
}


void lenght(node* head){
    cout<<getLen(head)<<endl;
}

void isEmpty(node* head){
    if(getLen(head)){
        cout<<"Not empty"<<endl;
    }
    else{
        cout<<"empty"<<endl;
    }
}

void print(node* head){
    while(head != NULL){
        cout<<head->data<<" ";
        head = head->next;
    }
    cout<<endl;
}

int main(){
    node* head = NULL;
    node* tail = NULL;
    insert(head, tail,5);
    insert(head, tail,10);
    front(head);
    insert(head, tail,15);
    print(head);
    pop(head);
    front(head);
    isEmpty(head);
    pop(head);
    pop(head);
    isEmpty(head);
    lenght(head);
}