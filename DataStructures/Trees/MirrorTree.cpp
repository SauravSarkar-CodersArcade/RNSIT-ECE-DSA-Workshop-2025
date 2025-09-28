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
TreeNode* mirrorTree(TreeNode* root){
    if(root == nullptr){
        return root; // Mirror image if null is null
    }
    TreeNode* temp = root->left; 
    root->left = root->right;
    root->right = temp;
    // Recursively swap the children nodes of left & right
    if(root->left){
        mirrorTree(root->left);
    }
    if(root->right){
        mirrorTree(root->right);
    }
    return root;
}
void inOrder(TreeNode* root){ // LDR
    if(root != nullptr){
        inOrder(root->left);
        cout << root->data << " ";
        inOrder(root->right);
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
    cout << "Inorder:OriginalTree:" << endl;
    inOrder(root);
    cout << endl;
    root = mirrorTree(root);
    cout << "Inorder:MirrorTree:" << endl;
    inOrder(root);
    cout << endl;
    
}