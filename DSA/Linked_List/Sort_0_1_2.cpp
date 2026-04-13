#include<iostream>
using namespace std;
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

// void sort_0_1_2(Node* &head){
    // Node* temp = head;
    // Node* zeroHead = new Node(-1);
    // Node* zeroTail = zeroHead;
    // Node* oneHead = new Node(-1); 
    // Node* oneTail = oneHead;
    // Node* twoHead = new Node(-1);
    // Node* twoTail = twoHead;

    // while(temp != NULL){
    //     if(temp->data == 0){
    //         zeroTail->next = temp;
    //         zeroTail = temp;
    //     }
    //     else if(temp->data == 1){
    //         oneTail->next = temp;
    //         oneTail = temp;
    //     }
    //     else{
    //         twoTail->next = temp;
    //         twoTail = temp;
    //     }
    //     temp = temp->next;
    // }
    // zeroTail->next = oneHead->next;
    // oneTail->next = twoHead->next;
    // twoTail->next = NULL;
    // head = zeroHead->next;


    // Approach-2
//     Node* curr = head;
//     Node* temp = head;
//     int zeroCount = 0;
//     int oneCount = 0;
//     int twoCount = 0;

//     while(curr != NULL){
//         if(curr->data == 0){
//             zeroCount++;
//         }
//         else if(curr->data == 1){
//             oneCount++;
//         }
//         else{
//             twoCount++;
//         }
//         curr = curr->next;
//     }

//     while(temp != NULL){
//         if(zeroCount){
//             temp->data = 0;
//             zeroCount--;
//         }
//         else if(oneCount){
//             temp->data = 1;
//             oneCount--;
//         }
//         else{
//             temp->data = 2;
//             twoCount--;
//         }
//         temp = temp->next;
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
 

