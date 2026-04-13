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

// bool detectLoop(Node* &head){
//     map<Node*,bool> visited;
//     Node* temp = head;
//     while(temp != 0){
//         if(visited[temp] == true){
//             cout<<"present on element: "<<temp->data<<endl;
//             return true;
//         }
//         visited[temp] = true;
//         temp = temp->next;
//     }
//     return false;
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
//     if(detectLoop(head)){
//         cout<<"loop is present"<<endl;
//     }
//     else{
//         cout<<"loop is not present"<<endl;
//     }

// }