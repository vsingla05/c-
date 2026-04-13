#include<iostream>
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

void inorder(BinaryTree* node, int &cnt){

    if(node == NULL){
        return ;
    }
    inorder(node->left, cnt);
    if(node->left == NULL && node->right == NULL){
        cnt++;
    }
    inorder(node->right, cnt);

}

void count(BinaryTree* root){
    int cnt = 0;
    inorder(root, cnt);
    cout<<cnt<<endl;
}

int main(){
    BinaryTree* root = NULL;
    creatTree(root);
    count(root);
}
