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

// void insertAtNew(Node *&Head, Node *&Tail, int d)
// {
//     Node *temp = new Node(d);
//     if (Head == NULL)
//     {
//         Head = temp;
//         Tail = temp;
//     }
//     else
//     {
//         Tail->next = temp;
//         Tail = temp;
//     }
// }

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

// Node *addNumber(Node *&head1, Node *&head2)
// {
//     Node *ansHead = NULL;
//     Node *ansTail = NULL;
//     head1 = reverse(head1);
//     head2 = reverse(head2);
//     int carry = 0;
//     int rem = 0;
//     while (head1 != NULL || head2 != NULL || carry != 0)
//     {

//         int val1 = 0;
//         if (head1 != NULL)
//         {
//             val1 = head1->data;
//         }

//         int val2 = 0;
//         if (head2 != NULL)
//         {
//             val2 = head2->data;
//         }

//         int sum = carry + val1 + val2;
//         rem = sum % 10;
//         insertAtNew(ansHead, ansTail, rem);
//         carry = sum / 10;

//         if (head1 != NULL)
//         {
//             head1 = head1->next;
//         }
//         if (head2 != NULL)
//         {
//             head2 = head2->next;
//         }
//     }

//     return reverse(ansHead);
// }

// int main()
// {
//     Node *node1 = new Node(9);
//     Node *node2 = new Node(8);
//     Node *tail1 = node1;
//     Node *head1 = node1;

//     Node *tail2 = node2;
//     Node *head2 = node2;

//     insert(tail1, 9);
//     insert(tail1, 7);
//     insert(tail1, 4);
//     insert(tail2, 4);
//     insert(tail2, 3);
//     insert(tail2, 7);
//     print(head1);
//     print(head2);

//     Node *fin = addNumber(head1, head2);
//     print(fin);
// }
