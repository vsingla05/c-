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
//     temp->next = tail->next;
//     tail->next = temp;
//     tail = temp;
// }

// int getLenght(Node* &head){
//     int cnt = 1;
//     Node* temp = head->next;
//     while(head != temp){
//         cnt++;
//         temp = temp->next;
//     }
//     return cnt;
// }

// void getNode(Node* &head,Node* &forward){
//     int len1 = getLenght(head)/2;
//     int len2 = getLenght(head)-len1;
//     Node* node1 = head;
//     while(--len1){
//         node1 = node1->next;
//     }
//     forward = node1->next;
//     node1->next = head;
//     Node* node2 = forward;
//     while(--len2){
//         node2 = node2->next;
//     }
//     node2->next = forward;
// }


// void print(Node* &head){
//     Node* temp = head->next;
//     cout<<head->data<<" ";
//     while(temp != head){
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
//     Node* forward = NULL;
//     insert(tail,20);
//     insert(tail,20);
//     insert(tail,20);
//     insert(tail,30);
//     insert(tail,40);
//     insert(tail,50);

//     print(head);
//     cout<<getLenght(head)<<endl;
//     getNode(head,forward);
//     print(head);
//     print(forward);
// }
    
