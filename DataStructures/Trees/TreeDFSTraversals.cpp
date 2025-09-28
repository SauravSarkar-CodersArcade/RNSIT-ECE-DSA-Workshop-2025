#include<iostream>
using namespace std;
class TreeNode {
public:
    int data;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int data){
        this->data = data;
         // Initially left & right children are not present (null)
        this->left = this->right = nullptr;
    }
};
void preOrder(TreeNode* root){ // DLR
    if(root != nullptr){
        cout << root->data << " ";
        preOrder(root->left);
        preOrder(root->right);
    }
}
void inOrder(TreeNode* root){ // LDR
    if(root != nullptr){
        inOrder(root->left);
        cout << root->data << " ";
        inOrder(root->right);
    }
}
void postOrder(TreeNode* root){ // LRD
    if(root != nullptr){
        postOrder(root->left);
        postOrder(root->right);
        cout << root->data << " ";
    }
}
int main(){
    // Level 0
    TreeNode* root = new TreeNode(1);
    // Level 1
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    // Level 2
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);
    // Level 3
    root->left->right->left = new TreeNode(9);
    root->right->right->left = new TreeNode(15);
    cout << "PreOrder Traversal: ";
    preOrder(root);
    cout << endl;
    cout << "InOrder Traversal: ";
    inOrder(root);
    cout << endl;
    cout << "PostOrder Traversal: ";
    postOrder(root);
}