// #include <iostream>
// using namespace std;
// class Node
// {
// public:
//     int data;
//     Node *next = NULL;

//     Node(int y)
//     {
//         this->data = y;
//         this->next = NULL;
//     }
// };

// void insert(Node *&tail, int d)
// {
//     Node *temp = new Node(d);
//     tail->next = temp;
//     tail = temp;
// }

// Node *reverse(Node *&first)
// {
//     Node *prev1 = NULL;
//     Node *curr1 = first;
//     Node *for1 = first;

//     while (curr1 != NULL)
//     {
//         for1 = for1->next;
//         curr1->next = prev1;
//         prev1 = curr1;
//         curr1 = for1;
//     }

//     return prev1;
// }

// // Node* reverse(Node* &nexty){
// //     Node* prev = NULL;
// //     Node* curr = nexty;
// //     Node* ford = nexty;
// //     while(curr != NULL){
// //         ford = ford->next;
// //         curr->next = prev;
// //         prev = curr;
// //         curr = ford;
// //     }
// //     nexty = prev;

// // }

// Node *compute(Node *head)
//     {
//         Node* curr = head->next;
//         Node* prev = head;
//         Node* tempHead = new Node(-1);
//         Node* temp = tempHead;
//         while(curr != NULL){
//             if(curr->next == NULL && curr->data>prev->data){
//                 temp->next = curr;
//                 temp = curr;
//                 curr = curr->next;
//             }
//             else if(curr->next == NULL && curr->data<prev->data){
//                 temp->next = prev;
//                 temp = prev;
//                 curr = curr->next;
//             }
//             else if(curr->data>prev->data){
//                 curr = curr->next;
//                 prev = prev->next;
//             }
//             else if(curr->data < prev->data){
//                 temp->next = prev;
//                 temp = prev;
//                 prev = prev->next;
//                 curr = curr->next;
//             }
//             else{
//                 curr = curr->next;
//                 prev = prev->next;
//             }
//         }
//         // return tempHead;
//         return tempHead->next;
//     }


// void print(Node *&head)
// {
//     Node *temp = head;
//     while (temp != NULL)
//     {
//         cout << temp->data << " ";
//         temp = temp->next;
//     }
//     cout << endl;
// }



// int main()
// {
//     Node *node1 = new Node(10);
//     Node *tail1 = node1;
//     Node *head1 = node1;

//     insert(tail1, 20);
//     insert(tail1, 30);
//     insert(tail1, 40);
//     insert(tail1, 50);
//     insert(tail1, 60);
//     print(head1);
//     Node* ans = compute(head1);
//     print(ans);
// }
