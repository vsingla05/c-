#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next = NULL;

    Node(int y){
        this->data = y;
        this->next = NULL;
    }

};

void insert(Node* &tail,int d){
    Node* temp = new Node(d);
    tail->next = temp;
    tail = temp;
}

int getLen(Node* head){
    int cnt = 0;
    while(head != NULL){
        head = head->next;
        cnt++;
    }
    return cnt;
}

void reverse_from_back(Node* &head, int n){
    Node* left = head;
    Node* right = head;
    int len = getLen(head);
    int index = len-n;
    while(--index){
        left = left->next;
    }
    right = left->next;
    Node* res = right;
    left->next = NULL;

    while(right->next != NULL){
        right = right->next;
    }

    right->next = head;
    head = res;

}

void print(Node* &head){
    Node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

int main(){
    Node* node1 = new Node(10);
    Node* tail = node1;
    Node* head= node1;
    insert(tail,20);
    insert(tail,30);
    insert(tail,40);
    insert(tail,50);
    print(head);
    reverse_from_back(head,4);
    print(head);
}
    
