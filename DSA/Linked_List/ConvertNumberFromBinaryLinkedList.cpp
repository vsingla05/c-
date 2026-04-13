#include<iostream>
#include<math.h>
#include<unordered_map>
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

// void print(Node* &head){
//     Node* temp = head;
//     while(temp != NULL){
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
//     cout<<endl;
// }

// void insert(Node* &tail,int d){
//     Node* temp = new Node(d);
//     temp->next = tail->next;
//     tail->next = temp;
//     tail = temp;
// }

//  void Reverse(Node* temp){
//         Node* prev = NULL;
//         Node* curr = temp;
//         Node* ford = temp;
//         while(curr != NULL){
//             ford = ford->next;
//             curr->next = prev;
//             prev = curr;
//             curr = ford;
//         }
//         print(prev);
        
//     }

//     int getDecimalValue(Node* head) {
//         Reverse(head);
//         int num = 0;
//         int i = 0;
//         while(head != NULL){
//             num+= head->data*(pow(2,i++));
//             head = head->next;
//         }
//         return num;
//     }



int main(){
    unordered_map<int,int> m;
    m.insert(-1,3);
    m.insert(-1,4);
    m.insert(-1,8);
    m.insert(-1,0);
    for(auto i:m){
        cout<<i.first<<" ";
    }
//     Node* node1 = new Node(1);
//     Node* tail = node1;
//     Node* head= node1;;
//     insert(tail,0);
//     insert(tail,1);
//     insert(tail,1);
//     print(head);

//     // int ans = convertNumber(head);
//     // cout<<ans<<endl;
//     Reverse(head);
//     // print(head);

}

