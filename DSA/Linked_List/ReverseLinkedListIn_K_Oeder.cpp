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

// Node* reverseLLin_K_Order(Node* &head,int z){
//     // if(head == NULL){
//     //     return NULL;
//     // }
//     Node* curr = head;
//     Node* prev = NULL;
//     Node* forward = NULL;
//     int count = 0;


//     while(curr != NULL && count<z){
//         forward = curr->next;
//         curr->next = prev;
//         prev = curr;
//         curr = forward;
//         count++;
//     }
//     if(forward != NULL){
//         head->next = reverseLLin_K_Order(forward,z);
//     }
//     head = prev;
//     return prev;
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
//     int i = 4;
//     int k = 20;
//     while(i--){
//         insert(tail,k);
//         k+=10;
//     }
//     print(head);
//     reverseLLin_K_Order(head,2);
//     print(head);
// }