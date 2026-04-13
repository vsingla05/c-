#include<iostream>
#include<queue>
#include<stack>
using namespace std;
class BinaryTree{
    public:
    int data;
    BinaryTree* left;
    BinaryTree* right;

    BinaryTree(int val){
        this->data = val;
        left = NULL;
        right = NULL;
    }
};

void creatTree(BinaryTree* &root){
    
    cout<<"enter data for root"<<endl;
    int data;
    cin>>data;
    if(data == -1){
        return;
    }
    root = new BinaryTree(data);

    cout<<"enter data for left node of root"<<endl;
    creatTree(root->left);

    cout<<"enter data for right node of root"<<endl;
    creatTree(root->right);

}

void inorder(BinaryTree* node){

    if(node == NULL){
        return ;
    }
    inorder(node->left);
    cout<<node->data<<" ";
    inorder(node->right);

}

void postorder(BinaryTree* node){

    if(node == NULL){
        return;
    }
    postorder(node->left);
    postorder(node->right);
    cout<<node->data<<" ";

}

void preorder(BinaryTree* node){

    if(node == NULL){
        return;
    }
    cout<<node->data<<" ";
    preorder(node->left);
    preorder(node->right);

}

void levelorder(BinaryTree* node){
    queue<BinaryTree*>q;
    q.push(node);
    q.push(NULL);

    while(!q.empty()){
        BinaryTree* temp = q.front();
        q.pop();

        if(temp == NULL){
            cout<<endl;
            if(!q.empty()){
                q.push(NULL);   
            }
        }
        else{
            cout<<temp->data<<" ";
            if(temp->left){
                q.push(temp->left);
                }

            if(temp->right){
                q.push(temp->right);
            }   
        }
    }
}

void reverseLevelOrder(BinaryTree* node){
    stack<BinaryTree*>s;
    queue<BinaryTree*>q;
    q.push(node);
    q.push(NULL);

    while(!q.empty()){
        BinaryTree* temp = q.front();
        q.pop();

        if(temp == NULL){
            if(!q.empty()){
                q.push(NULL);
            }
        }
        else{
            if(temp->right){
                q.push(temp->right);
            }
            if(temp->left){
                q.push(temp->left);
            }
        }
        s.push(temp);
    }
    while(!s.empty()){
        if(s.top() == NULL){
            cout<<endl;
        }
        else{
            cout<<s.top()->data<<" ";
        }
        s.pop();
    }
}

void builtFromLevelOrder(BinaryTree* &node){
    queue<BinaryTree*>q;
    cout<<"enter data for node"<<endl;
    int data;
    cin>>data;
    node = new BinaryTree(data);
    q.push(node);
    while(!q.empty()){
        BinaryTree* temp = q.front();
        q.pop();

        cout<<"enter data for left"<<endl;
        int leftdata;
        cin>>leftdata;

        if(leftdata != -1){
            temp->left = new BinaryTree(leftdata);
            q.push(temp->left);
        }

        cout<<"enter data for right"<<endl;
        int rightdata;
        cin>>rightdata;

        if(rightdata != -1){
            temp->right = new BinaryTree(rightdata);
            q.push(temp->right);
        }
    }
}

int main(){
    // 1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 7 -1 -1
    BinaryTree* root = NULL;
    // creatTree(root);
    // inorder(root);
    // postorder(root);
    // preorder(root);
    // reverseLevelOrder(root);
    builtFromLevelOrder(root);
    levelorder(root);
}



