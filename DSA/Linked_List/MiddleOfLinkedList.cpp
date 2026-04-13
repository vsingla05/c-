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

// void insert(Node* &tail,int d){
//     Node* temp = new Node(d);
//     tail->next = temp;
//     tail = temp;
// }

// void findMiddle(Node* &head){
//     Node* temp = head;
//     int cnt = 1;
//     while(head->next != NULL){
//         cnt++;
//         head = head->next;
//     }
//     cnt = (cnt/2)+1;
//     while(--cnt){
//         temp = temp->next; 
//     }
//     cout<<temp->data<<endl;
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
//     Node* node1 = new Node(10);
//     Node* tail = node1;
//     Node* head= node1;
//     int i = 7;
//     int k = 20;
//     while(i--){
//         insert(tail,k);
//         k+=10;
//     }
//     print(head);
//     findMiddle(head);
// }