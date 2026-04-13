//                                               APPROACH-1


// #include<iostream>
// #include<vector>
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

// bool reverse(vector<int> ans){
//     int s = 0;
//     int e = ans.size()-1;
//     while(s<=e){
//         if(ans[s++] == ans[e--]){
//             continue;
//         }
//         else{
//             return false;
//         }
//     }
// }

// bool checkPalindrome(Node* &head){
//     vector<int> ans;
//     Node* temp = head;
//     while(temp != NULL){
//         ans.push_back(temp->data);
//         temp = temp->next;
//     }
//     return reverse(ans);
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
//     Node* node1 = new Node(5);
//     Node* tail = node1;
//     Node* head= node1;
//     insert(tail,1);
//     insert(tail,1);
//     insert(tail,1);
//     insert(tail,1);
//     insert(tail,5);
//     print(head);
//     bool asd = checkPalindrome(head);
//     if(asd){
//         cout<<"Linked List is Pallindrome"<<endl;
//     }
//     else{
//         cout<<"Linked List is not Pallindrome"<<endl;
//     }
// }


//                                         APPROACH-2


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

// void print(Node* &head){
//     Node* temp = head;
//     while(temp != NULL){
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
//     cout<<endl;
// }

// int findLength(Node* head){
//     Node* len = head;
//     int count = 0;
//     while(len != NULL){
//         count++;
//         len = len->next;
//     }
//     if(count%2 == 0){
//         return count/2;
//     }
//     else{
//         return (count/2)+1;
//     }
// }

// void reverse(Node* &nexty){
//     Node* prev = NULL;
//     Node* curr = nexty;
//     Node* ford = nexty;
//     while(curr != NULL){
//         ford = ford->next;
//         curr->next = prev;
//         prev = curr;
//         curr = ford;
//     }
//     nexty = prev;

// }

// bool checkPallindrome(Node* &head){
//     Node* temp = head;
//     int ans = findLength(head);
//     while(--ans){
//         temp = temp->next;
//     }
//     Node* nexty = temp->next;
//     cout<<nexty->data<<endl;
//     reverse(nexty);
//     cout<<head->data<<endl;
//     cout<<head->next->data<<endl;
//     while(nexty != NULL){
//         if(nexty->data == head->data){
//             nexty = nexty->next;
//             head = head->next;
//         }
//         else{
//             return false;
//         }

//     }
//     return true;
// }

// int main(){
//     Node* node1 = new Node(1);
//     Node* tail = node1;
//     Node* head= node1;
//     insert(tail,1);
//     insert(tail,2);
//     insert(tail,2);
//     insert(tail,3);
//     insert(tail,1);
//     insert(tail,1);
//     print(head);
//     if(checkPallindrome(head)){
//         cout<<"pallindrome"<<endl;
//     }
//     else{
//         cout<<"not pallindrome"<<endl;
//     }
// }
