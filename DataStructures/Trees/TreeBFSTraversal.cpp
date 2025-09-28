#include<iostream>
#include<queue>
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
void levelOrderTraversalOrBFS(TreeNode* root){
    if(root == nullptr){
        return;
    }
    queue<TreeNode*> q;
    q.push(root); // First insert the root node into the queue
    while(!q.empty()){
        TreeNode* node = q.front();
        q.pop();
        cout << node->data << " ";
        // First travel to the left node
        if(node->left != nullptr){
            q.push(node->left);
        }
        // Then travel to the right node
        if(node->right != nullptr){
            q.push(node->right);
        }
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
    cout << "Level Order or BFS: " << endl;
    levelOrderTraversalOrBFS(root);
}