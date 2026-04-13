// #include <iostream>
// using namespace std;
// class Node
// {
// public:
//     int data;
//     Node *prev;
//     Node *next;

//     Node(int y)
//     {
//         this->data = y;
//         this->prev = NULL;
//         this->next = NULL;
//     }

//     ~Node()
//     {
//         int value = this->data;
//         cout << value << " is deleted" << endl;
//     }
// };
// void print(Node *head)
// {
//     Node *temp = head;
//     while (temp != NULL)
//     {
//         cout << temp->data << " ";
//         temp = temp->next;
//     }
//     cout << endl;
// }

// int getLength(Node *&head)
// {
//     Node *temp = head;
//     int count = 0;
//     while (temp != NULL)
//     {
//         count++;
//         temp = temp->next;
//     }
//     return count;
// }

// void insertAtHead(Node *&head, Node *&tail, int d)
// {
//     if (head == NULL)
//     {
//         Node *temp = new Node(d);
//         head = temp;
//         tail = temp;
//     }
//     else
//     {
//         Node *temp = new Node(d);
//         temp->next = head;
//         head->prev = temp;
//         head = temp;
//     }
// }

// void insertAtTail(Node *&tail, Node *&head, int d)
// {
//     if (tail == NULL)
//     {
//         Node *temp = new Node(d);
//         tail = temp;
//         head = temp;
//     }
//     else
//     {
//         Node *temp = new Node(d);
//         tail->next = temp;
//         temp->prev = tail;
//         tail = temp;
//     }
// }

// void insertAtPosition(Node *&head, Node *&tail, int position, int d)
// {
//     if (position == 1)
//     {
//         insertAtHead(head, tail, d);
//         return;
//     }
//     Node *temp = head;
//     int cnt1 = 1;
//     while (cnt1 < position - 1)
//     {
//         temp = temp->next;
//         cnt1++;
//     }
//     if (temp->next == NULL)
//     {
//         insertAtTail(tail, head, d);
//         return;
//     }
//     Node *nodeToInsert = new Node(d);
//     nodeToInsert->next = temp->next;
//     temp->next->prev = nodeToInsert;
//     temp->next = nodeToInsert;
//     nodeToInsert->prev = temp;
// }

// void deleteNode(int position, Node* &head,Node* &tail)
// {
//     if (position == 1)
//     {
//         Node *temp = head;
//         temp->next->prev = NULL;
//         head = temp->next;
//         temp->next = NULL;
//         delete temp;
//     }
//     else
//     {
//         Node *temp = head;
//         int cnt = 1;
//         while (cnt < position)
//         {
//             temp = temp->next;
//             cnt++;
//         }
//         if (temp->next == NULL)
//         {
//             temp->prev->next = NULL;
//             tail = temp->prev;
//             temp->prev = NULL;
//             delete temp;
//         }
//         else{
//             temp->prev->next = temp->next;
//             temp->next->prev = temp->prev;
//             temp->next = NULL;
//             temp->prev = NULL;
//             delete temp;
//         }

//     }
// }

// int main()
// {
//     Node *node1 = new Node(10);
//     Node *head = NULL;
//     Node *tail = NULL;
//     // print(head);
//     insertAtHead(head, tail, 5);
//     insertAtHead(head, tail, 7);
//     insertAtHead(head, tail, 15);
//     insertAtTail(tail, head, 20);
//     insertAtTail(tail, head, 40);
//     insertAtTail(tail, head, 60);
//     insertAtTail(tail, head, 70);
//     // cout<<getLength(head)<<endl;
//     // print(head);
//     insertAtPosition(head, tail, 8, 30);
//     print(head);
//     cout << "head " << head->data << endl;
//     cout << "tail " << tail->data << endl;
//     deleteNode(8, head,tail);
//     cout<<"head "<<head->data<<endl;
//     cout<<"tail "<<tail->data<<endl;
//     print(head);
// }