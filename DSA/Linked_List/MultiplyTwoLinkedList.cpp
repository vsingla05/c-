#include<iostream>
#include<vector>
#include<stack>
#include<algorithm>
using namespace std;
class Node{
    public:
    int data;
    Node* next = NULL;

    Node(int y){
        this->data = y;
        this->next = NULL;
    }

};

void insert(Node* &tail,int d){
    Node* temp = new Node(d);
    tail->next = temp;
    tail = temp;
}

void insertAtTail(Node* &head, Node* &tail ,int d){
    Node* temp = new Node(d);
    if(head == NULL){
        head = temp;
        tail = temp;
        return;
    }
    else{
        temp->next = tail;
        tail = temp;
    }
}

Node* reverse(Node* &head){
    Node* ford = head;
    Node* prev = NULL;
    Node* curr = head;
    while(ford != NULL){
        ford = ford->next;
        curr->next = prev;
        prev = curr;
        curr = ford;
    }
    return prev;
}

void print(Node* &head){
    Node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

void Multiply(Node* &head1,Node* &head2){
    Node* ansHead = NULL;
    Node* ansTail = NULL;
    Node* l1 = reverse(head1);
    Node* l2 = reverse(head2);
    int count = -1;
    vector<int>arr;
    stack<int> s;
    while(l2 != NULL){
        int carry = 0;
        int product = 1;
        int rem = 0;
        while(l1 != NULL){
            product = (l1->data*l2->data)+carry;
            if(l1->next == NULL){
                insertAtTail(ansHead,ansTail,product);
            }
            else{
                rem = product%10;
                carry = product/10;
                insertAtTail(ansHead,ansTail,rem);
            }
            l1 = l1->next;

        }
        count++;


        int t = count;

        Node* copyy = ansTail;
        

        if(s.empty()){
            while(copyy != NULL){
                s.push(copyy->data);
                copyy = copyy->next;
            }
        }
        else{
            // vector<int> arr;
            Node* copi = reverse(copyy);
            while(t--){
                arr.push_back(s.top());
                s.pop();
            }
            int carry = 0;
            int rem = 0;
            while(copi != NULL){
                if(s.empty() && copi != NULL){
                    arr.push_back(copi->data+carry);
                }
                int sum = s.top()+copi->data+carry;
                if(copi->next ==NULL){
                    arr.push_back(sum);
                }
                else{
                    rem = sum%10;
                    carry = sum/10;
                    arr.push_back(rem);
                }
            
                s.pop();
                copi = copi->next;
            }
            


            sort(arr.begin(),arr.end());
            for(auto i:arr){
                s.push(i);
            }
        }

        l1 = reverse(head1);
        l2 = l2->next;
        ansHead = NULL;
        ansTail = NULL;
        arr.clear();

    }
    

    // head1 = ansTail;
    for(auto i: arr){
        cout<<i<<" ";
    }

}


int main(){
    Node* node1 = new Node(5);
    Node* node2 = new Node(5);
    Node* tail1 = node1;
    Node* head1 = node1;

    Node* tail2 = node2;
    Node* head2 = node2;

    insert(tail1,8);
    insert(tail1,6);
    insert(tail1,2);
    // insert(tail2,2);
    print(head1);
    print(head2);
    Multiply(head1,head2);
    // print(head1);


}
    


