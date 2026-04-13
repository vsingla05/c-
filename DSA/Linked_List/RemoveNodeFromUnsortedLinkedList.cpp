#include <iostream>
#include <vector>
#include<map>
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

void deleteDuplicates(Node *&head)
{
    //                                            Approach-1
    // vector<int> ans;
    // Node* temp = head;
    // ans.push_back(temp->data);
    // int k = 1;
    // bool flag = 0;
    // while (temp->next != NULL)
    // {
    //     if (temp->next != NULL)
    //     {
    //         int tData = temp->next->data;
    //         for (int i = 0; i < k; i++)
    //         {
    //             if (tData == ans[i])
    //             {
    //                 Node* next_next = temp->next->next;
    //                 Node* deleteNode = temp->next;
    //                 temp->next = next_next;
    //                 delete (deleteNode);
    //                 flag = 0;
    //                 // temp = temp->next;
    //                 break;
    //             }
    //             else{
    //                 flag = 1;
    //             }
    //         }
    //         if(flag){
    //             ans.push_back(tData);
    //             k+=1;
    //             temp = temp->next;
    //         }
    //     }
    //     else{
    //         temp = temp->next;
    //     }
    // }

    //                                            Approach-2

    // Node*temp = head;
    // while(temp != NULL && temp->next != NULL){
    //     Node* curr = temp;
    //     while(curr->next != NULL){
    //         if(temp->data == curr->next->data){
    //             Node* nodeDelete = curr->next;
    //             curr->next = curr->next->next;
    //             delete nodeDelete;
    //         }
    //         else{
    //             curr = curr->next;
    //         }
    //     }
    //     temp = temp->next;
    // }

    //                                               Approach-3

    // map<int,bool> visited;
    // Node* temp = head;
    // Node* prev = NULL;
    // while(temp != NULL){
    //     if(visited[temp->data]){
    //         Node* del = temp;
    //         prev->next = temp->next;
    //         delete del;
    //         temp = prev->next;
    //     }
    //     else{
    //         visited[temp->data] = true;
    //         prev = temp;
    //         temp = temp->next;
    //     }
        
    // }
    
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
    Node *node1 = new Node(1);
    Node *tail = node1;
    Node *head = node1;
    insert(tail, 6);
    insert(tail, 9);
    insert(tail, 9);
    insert(tail, 6);
    insert(tail, 5);
    insert(tail, 5);
    print(head);
    deleteDuplicates(head);
    print(head);
}
