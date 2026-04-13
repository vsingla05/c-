#include<iostream>
using namespace std;

class Node{
    public:
    Node* left;
    Node* right;
    int data;

    Node(int val){
        left =  NULL;
        right = NULL;
        data = val;
    }
};

Node* createBinarySearchtree(Node* &root, int val){
    if(root == NULL){
        root = new Node(val);
        return root;
    }
    if(root->data > val){
        root->left = createBinarySearchtree(root->left, val);
    }
    else{
        root->right = createBinarySearchtree(root->right, val);
    }
    return root;
}

Node* findMinimum(Node* root){
    // first approach

    // while(root != NULL){
    //     if(root->left && root->right){
    //         if(root->left->data <= root->right->data){
    //             root = root->left;
    //         }
    //         else if(root->left->data > root->right->data){
    //             root = root->right;
    //         }
    //     }
    //     else if(!root->left && root->right){
    //         root = root->right;
    //     }
    //     else if(root->left && !root->right){
    //         root = root->left;
    //     }
    //     else{
    //         return root->data;
    //     }
    // }

    // second approach
    while(root->left != NULL){
        root = root->left;
    }
    return root;
}

Node* findMaximum(Node* root){
    while (root->right != NULL)
    {
        root = root->right;
    }
    return root;
    
}

int inorderPredecessor(Node* root, int target){
    int ans = -1;
    while(root != NULL){
        if(root->data == target){
            return ans;
        }
        ans = root->data;
        if(root->data > target){
            root = root->left;
        }
        else{
            root = root->right;
        }
    }
}

int inorderSuccessor(Node* root, int target){
    int ans = -1;
    while(root != NULL){
        if(root->data > target){
            ans = root->data;
        }
        if(root->data > target){
            root = root->left;
        }
        else{
            root = root->right;
        }
    }
    return ans;
}

Node* deleteFromBST(Node* root, int val){
    // base case
    if(root == NULL){
        return root;
    }
    if(root->data == val){
        // 0 child
        if(!root->left && !root->right){
            delete root;
            return NULL;
        }

        // 1 child
        // left child
        if(root->left && !root->right){
            Node* temp = root->left;
            delete root;
            return temp;
        }

        // right child
        if(!root->left && root->right){
            Node* temp = root->right;
            delete root;
            return temp;
        }

        // 2 child
        if(root->left && root->right){
            int mini = findMinimum(root->right)->data;
            root->data = mini;
            root->right = deleteFromBST(root->right, mini);
            return root;    
        }
    }

    else if(root->data > val){
        root->left = deleteFromBST(root->left, val);
        return root;
    }

    else if(root->data < val){
        root->right = deleteFromBST(root->right, val);
        return root;
    }
}

void takeInput(Node* &root){
    int val;
    cin>>val;
    while(val != -1){
        createBinarySearchtree(root, val);
        cin>>val;
    }
    return;
}

void preorder(Node* root){
    if(root == NULL){
        return ;
    }
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

int main(){
    Node* root = NULL;
    takeInput(root);
    // preorder(root);
    // cout<<findMinimum(root)->data<<endl;
    // cout<<findMaximum(root)->data<<endl;
    // cout<<inorderPredecessor(root, 110)<<endl;
    // cout<<inorderSuccessor(root, 110)<<endl;
    Node* ans = deleteFromBST(root, 50);
    preorder(ans);

}