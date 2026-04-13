// #include<iostream>
// #include<map>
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
//     temp->next = tail->next;
//     tail->next = temp;
//     tail = temp;
// }

// Node* floydDetectLoop(Node* &head){
//     if(head == NULL){
//         return NULL;
//     }
//     Node* slow = head;
//     Node* fast = head;
//     while(fast != NULL && slow != NULL){
//         fast = fast->next;

//         if(fast != NULL){
//             fast = fast->next;
//         }

//         slow = slow->next;

//         if(fast == slow){
//             return slow;
//         }
//     }
//     return NULL;
// }

// Node* getStartingNode(Node* head){
//     if(head == NULL){
//         return NULL;
//     }
//     Node* intersection = floydDetectLoop(head);
//     Node* slow = head;
//     while(slow != intersection){
//         slow = slow->next;
//         intersection = intersection->next;
//     }
//     return slow;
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
//     tail->next = tail;
//     Node* head= node1;
//     int i = 4;
//     int k = 20;
//     while(i--){
//         insert(tail,k);
//         k+=10;
//     }
//     // print(head);
//     // if(floydDetectLoop(head)){
//     //     cout<<"loop is present"<<endl;
//     // }
//     // else{
//     //     cout<<"loop is not present"<<endl;
//     // }
//     Node* loop = getStartingNode(head);
//     cout<<loop->data<<endl;
// }

