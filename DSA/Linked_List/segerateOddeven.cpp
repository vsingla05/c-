#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *next = NULL;

    Node(int y)
    {
        this->data = y;
        this->next = NULL;
    }
};

void insert(Node *&tail, int d)
{
    Node *temp = new Node(d);
    tail->next = temp;
    tail = temp;
}

void SegerateOdd_Even(Node* &head){
        Node* temp = head;
        Node* evenHead = new Node(-1);
        Node* evenTail = evenHead;
        Node* oddHead = new Node(-1);
        Node* oddTail = oddHead;
        while(temp != NULL){
            int val = temp->data;
            if(val%2 == 0){
                evenTail->next = temp;
                evenTail = temp;
                // evenTail->next = NULL;
            }
            else{
                oddTail->next = temp;
                oddTail = temp;
                // oddTail->next = NULL;
            }
            temp = temp->next;
        }
        oddTail->next = NULL;
        evenTail->next = oddHead->next;
        head = evenHead->next;
}

void print(Node *&head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main()
{
    Node *node = new Node(17);
    Node *tail = node;
    Node *head = node;

    insert(tail, 15);
    insert(tail, 8);
    insert(tail, 9);
    insert(tail, 2);
    insert(tail, 4);
    insert(tail, 6);
    print(head);
    SegerateOdd_Even(head);
    print(head);

}
