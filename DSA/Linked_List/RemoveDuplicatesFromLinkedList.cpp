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

// void deleteDuplicates(Node* &head){
//     Node* temp = head;
//     while(temp != NULL){
//         if(temp->next != NULL && temp->data == temp->next->data){
//             Node* next_next = temp->next->next;
//             Node* deleteNode = temp->next;
//             temp->next = next_next;
//             delete(deleteNode);
//             temp = temp->next;
//         }
//         else{
//             temp = temp->next;
//         }
//     } 
    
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
//     insert(tail,10);
//     insert(tail,20);
//     insert(tail,20);
//     insert(tail,30);
//     insert(tail,40);
//     insert(tail,50);
//     print(head);
//     deleteDuplicates(head);
//     print(head);
// }
    
