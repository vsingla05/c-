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

Node* reverse(Node* nexty){
    Node* prev = NULL;
    Node* curr = nexty;
    Node* ford = nexty;
    while(curr != NULL){
        ford = ford->next;
        curr->next = prev;
        prev = curr;
        curr = ford;
    }
    nexty = prev;

}

Node* compute(Node* head){
    head = reverse(head);
    Node* prev = head;
    Node* curr = head->next;
    int maxi = prev->data;
    while(curr != NULL){
        if(curr->data >= maxi){
            maxi = curr->data;
            prev = curr;
        }
        else{
            prev->next = curr->next;
        }
        curr = curr->next;
    }
    head = reverse(head);
    return head;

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
    Node *node1 = new Node(12);
    Node *tail1 = node1;
    Node *head1 = node1;

    insert(tail1, 15);
    insert(tail1, 10);
    insert(tail1, 11);
    insert(tail1, 5);
    insert(tail1, 6);
    insert(tail1, 2);
    insert(tail1, 3);
    print(head1);
    Node* ans = compute(head1);
    print(ans);
}
