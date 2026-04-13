// #include<iostream>
// #include<vector>
// using namespace std;
// class Node{
//     public:
//     Node* next;
//     int data;

//     Node(int val){
//         next = NULL;
//         this->data = val;
//     }

// };
//     void insertAtTail(Node* &tail, Node* &head, int val){
//         Node* newNode = new Node(val);
//         if(head == NULL){
//             head = newNode;
//             tail = newNode;
//         }
//         else{
//             tail->next = newNode;
//             tail = newNode;
//         }
//     }

//     void print(Node* head){
//         while(head != NULL){
//             cout<<head->data<<" ";
//             head = head->next;
//         }
//         cout<<endl;
//     }

//     void insert(Node*&head, int val){
//         Node* newNode = new Node(val);
//         if(head == NULL){
//             head = newNode;
//         }
//         else{
//             Node* temp = head;
//             while(temp->next != NULL){
//                 temp = temp->next;
//             }
//             temp->next = newNode;
//             temp = newNode;
//         }
//     }

//     void pop(Node*&head){
//         if(head->next == NULL){
//             head = NULL;
//             cout<<"stack is empty"<<endl;
//         }
//         else{      
//             Node* temp = head;
//             while(temp->next != NULL){
//                 temp = temp->next;
//             }
//             temp->next = NULL;
//         }
//     }

//     void top(Node*head){
//         if(head == NULL){
//             cout<<"stack is empty"<<endl;
//         }
//         else{
//             while(head->next != NULL){
//                 head = head->next;
//             }
//             cout<<head->data<<endl;
//         }
//     }

//     int getLen(Node*head){
//         int cnt = 0;
//         if(head == NULL){
//             cout<<"stack is empty"<<endl;
//         }
//         else{
//             while(head != NULL){
//                 cnt++;
//                 head = head->next;
//             }
//         }
//         return cnt;
//     }

// int main(){
//     Node* tail = NULL;
//     Node* head = NULL;
//     insertAtTail(tail, head, 1);
//     top(head);
//     pop(head);
//     insertAtTail(tail, head, 2);
//     insertAtTail(tail, head, 5);
//     cout<<getLen(head)<<endl;
//     top(head);
// }