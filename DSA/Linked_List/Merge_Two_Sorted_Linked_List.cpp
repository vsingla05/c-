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

// Node* solve(Node* &first, Node* &second){
//     Node* curr1 = first;
//     Node* curr2 = second;
//     Node* next1 = curr1->next;
//     Node* next2 = curr2->next;
//     while(next1 != NULL && curr2 != NULL){
//         if(curr2->data >= curr1->data && curr2->data <= next1->data){
//             curr1->next = curr2;
//             curr2->next = next1;
//             curr1 = curr2;
//             curr2 = next2;
//         }
//         else{
//             curr1 = next1;
//             next1 = next1->next;

//             if(next1 == NULL){
//                 curr1->next = curr2;
//                 return first;
//             }
//         }
//     }
// }

// Node* mergeLinkedList(Node* &head1, Node* &head2){

//     Node* first = head1;
//     Node* second = head2;
//     if(first->next == NULL){
//         first->next == second;
//         return first;
//     }
//     if(first->data>second->data){
//         return solve(second,first);
//     }
//     else{
//         return solve(first,second);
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
//     Node* node1 = new Node(3);
//     Node* node2 = new Node(5);
//     Node* tail1 = node1;
//     Node* head1 = node1;

//     Node* tail2 = node2;
//     Node* head2 = node2;

//     insert(tail1,5);
//     insert(tail1,7);
//     insert(tail2,8);
//     insert(tail2,9);
//     print(head1);
//     print(head2);
//     Node* ans = mergeLinkedList(head1,head2);
//     print(ans);
// }
    
