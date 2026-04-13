#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int x){
        this->data = x;
        this->next = NULL;
    }

    ~Node(){
        int value = this->data;
        if(this->next!=NULL){
            delete next;
            this->next = NULL;
        }
        cout<<"memory is free for node wiht value: "<<value<<endl;
    }
};

void insertAtHead(Node* &head,int y){
    Node* temp = new Node(y);
    temp->next = head;
    head = temp;
}

// void insertAtTail(Node* &tail,int y){
//     Node* temp = new Node(y);
//     tail->next = temp;
//     tail = temp;
// }

// void insertAtPosition(int position,int d, Node* &head,Node* &tail){
//     if(position == 1){
//         insertAtHead(head,d);
//         return ;
//     }
//     Node* temp = head;
//     int cnt = 1;
//     while(cnt<position-1){
//         temp = temp->next;
//         cnt++;
//     }
//     if(temp->next == NULL){
//         insertAtTail(tail,d);
//         return ;
//     }

//     Node* nodeToInsert = new Node(d);
//     nodeToInsert->next = temp->next;
//     temp->next = nodeToInsert;
// }

// void deleteNode(int pos,Node* &head,Node* &tail){
//     if(pos==1){
//         Node* temp = head;
//         head = head->next;
//         temp->next = NULL;
//         delete temp;
//     }
//     else{
//          Node* curr = head;
//          Node* prev = NULL;
//          int cnt = 1;
//          while(cnt<pos){
//             prev = curr;
//             curr = curr->next;
//             cnt++;
//          }
//          prev->next = curr->next;
//          if(curr->next == NULL){
//             tail = prev;
//          }
//          curr->next = NULL;
//          delete curr;
//     }
// }

void print(Node* &tail){
    Node* temp = tail;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

int main(){
    Node* node1 = new Node(10);
    Node* head = node1;
//     Node* tail = node1;

    insertAtHead(head,50);  
    insertAtHead(head,20);
    insertAtHead(head,30);
    insertAtHead(head,40);
    // insertAtPosition(4,5,head,tail);
    print(head);
    // cout<<"head"<<head->data<<endl;
    // cout<<"tail"<<tail->data<<endl;
    // deleteNode(4,head,tail);
    // cout<<"head"<<head->data<<endl;
    // cout<<"tail"<<tail->data<<endl;
//     print(head);

}