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

// bool isCircular(Node* &head){
                                        //    first approach
    // Node* temp = head;
    // int tData = temp->data;
    // bool flag = 0;
    // while(head != NULL){
    //     if(head->next != NULL && head->next->data == tData){
    //         flag = 1;
    //         break;
    //     }
    //     flag = 0;
    //     head = head->next;
    // }
    // if(flag){
    //     return true;
    // }
    // else{
    //     return false;
    // }

    //                                      second approach
    // Node*temp = head->next;
    // while(temp != NULL && temp!=head){
    //     temp = temp->next;
    // }
    // if(temp != NULL){
    //     return true;
    // }
    // else{
    //     return false;
    // }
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
    // int k = 20;
    // while(i--){
    //     insert(tail,k);
    //     k+=10;
    // }
    // print(head);
//     bool ans = isCircular(head);
//     cout<<ans<<endl;

// }