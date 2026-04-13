#include<iostream>
#include<map>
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
    temp->next = tail->next;
    tail->next = temp;
    tail = temp;
}

Node* removeElements(Node* head,int v){
     Node* temp = new Node(-1);
     temp->next = head;
     Node* curr = temp;
        while(curr != NULL){
           if(curr->next != NULL && curr->next->data == v){
                curr->next = curr->next->next;
           }
           else{
                curr = curr->next;
           }
        }
        return temp->next;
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
    Node* node1 = new Node(7);
    Node* tail = node1;
    Node* head= node1;;
    insert(tail,7);
    insert(tail,7);
    insert(tail,7);
    insert(tail,7);
    insert(tail,7);
    insert(tail,7);

    print(head);

    Node* ans = removeElements(head,6);
    print(ans);
}

