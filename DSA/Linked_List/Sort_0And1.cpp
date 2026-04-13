// #include<iostream>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node* next = NULL;

//     Node(int y){
//         this->data = y;
//         this->next = NULL;
//     }
// };

// void insertNode(Node* &tail,int d){
//     Node* temp = new Node(d);
//     tail->next = temp;
//     tail = temp;
// }

// void sort_0And1(Node* &head){
//     Node* temp = head;
//     Node* prev = head;
//     Node* curr = head;
//     while(curr != NULL){
//         if(prev->data == 0 && curr->data == 0){
//             prev = prev->next;
//             curr = curr->next;
//         }
//         else if(curr->data == 0 && prev->data != 0){
//             prev->next = curr->next;
//             curr->next = temp;
//             temp = curr;
//             curr = prev->next;
//         }
//         else{
//             prev = prev->next;
//             curr = prev->next;
//         }
//     }
//     head = temp;
// }

// void print(Node* &head){
//     Node* temp = head;
//     while(temp != NULL){
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
//     cout<<endl;
// }

// int main(){
//     Node* node1 = new Node(1);
//     Node* head = node1;
//     Node* tail = node1;
//     int i = 4;
//     int ele = 15;
//     insertNode(tail,1);
//     insertNode(tail,1);
//     insertNode(tail,0);
//     insertNode(tail,0);
//     insertNode(tail,0);
//     insertNode(tail,0);
//     print(head);
//     sort_0And1(head);
//     print(head);
// }