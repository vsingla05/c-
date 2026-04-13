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

void insertNode(Node* &tail,int d){
    Node* temp = new Node(d);
    tail->next = temp;
    tail = temp;
}

// void reverseLinkedList(Node* &head,Node* &prev,Node* &curr){
//     // Node* prev = NULL;
//     // Node* curr = head;
//     // Node* forward = NULL;
//     // while(curr != NULL){
//     //     forward = curr->next;
//     //     curr->next = prev;
//     //     prev = curr;
//     //     curr = forward;
//     // }
//     // head = prev;
//     if(curr == NULL){
//         head = prev;
//         return ;
//     }
//     Node* forward = curr->next;
//     // curr->next = prev;
//     // prev = curr;
//     // curr = forward;
//     reverseLinkedList(head,curr,forward);
//     curr->next = prev;
     
// }

void reverseLL(Node* &head){
    if(head == NULL){
        return ;
    }
    reverseLL(head->next);
}

Node* reverseLinkedList1(Node* &head){
    if(head == NULL || head->next == NULL){
        return head;
    }
        Node* chhotahead = reverseLinkedList1(head->next);
        head->next->next = head;
        head->next = NULL;
        cout<<head->data<<" ";
        // return chhotahead;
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
    Node* head = node1;
    Node* tail = node1;
    Node* curr = head;
    Node* prev = NULL;
    int i = 4;
    int ele = 15;
    while(i--){
        insertNode(tail,ele);
        ele += 5;
    }
    print(head);
    reverseLinkedList1(head);
    print(head);
    // reverseLinkedList(head,prev,curr);
    // reverseLL(head);
    // print(head);
}