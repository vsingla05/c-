// #include<iostream>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node* next;

//     Node(int y){
//         this->data = y;
//         this->next = NULL;
//     }
//     ~Node(){
//         int value = this->data;
//         // if(this->next != NULL){
//         //     delete next;
//         //     this->next = NULL;
//         // }
//         cout<<value<<" is deleted"<<endl;
//     }
// };

// void insertNode(int d,int element,Node* &tail){
//     if(tail == NULL){
//         Node* newNode = new Node(d);
//         tail = newNode;
//         newNode->next = newNode;
//     }
//     else{
//         Node* curr = tail;
//         while(curr->data != element){
//             curr = curr->next;
//         }
//         Node* temp = new Node(d);
//         temp->next = curr->next;
//         curr->next = temp;
//         if(curr == tail){
//             tail = temp;
//         }
        
//     }

// }
 
// void print(Node* &tail){
//     Node* temp = tail;
//     if(tail == NULL){
//         cout<<"listg is empty"<<endl;
//     }
//     do{
//         cout<<tail->data<<" ";
//         tail = tail->next;
//     }while(tail != temp);
//     cout<<endl;
// }

// void deleteNode(int element,Node* &tail){
//     Node* prev = tail;
//     Node* curr = prev->next;
//     while(curr->data != element){
//         prev = curr;
//         curr = curr->next;
//     }
//     prev->next = curr->next;
//     if(curr == prev){
//         tail = NULL;
//     }
//     if(tail == curr){
//         tail = prev;
//     }
//     curr->next = NULL;
//     delete curr;
// }

// int main(){
//     // Node* tail = NULL;
//     Node* node1 = new Node(10);
//     Node* tail = node1;
//     // insertNode(10,5,tail);
//     insertNode(12,10,tail);
//     insertNode(15,12,tail);
//     insertNode(17,15,tail);
//     print(tail);
//     deleteNode(12,tail);
//     print(tail);

// }