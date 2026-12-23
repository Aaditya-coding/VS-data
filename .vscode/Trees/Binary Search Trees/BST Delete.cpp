//Time Complexity = O(H)
//Space Complexity = O(1)
#include<bits/stdc++.h>
using namespace std;
struct TreeNode{
    public:
    int data;
    TreeNode* left;
    TreeNode* right;

    public:
    TreeNode(int v):data(v),left(NULL),right(NULL){}
    TreeNode(int v, TreeNode* l, TreeNode* r):data(v),left(l),right(r){}
};

class Solution{
    public:
    TreeNode* deleteNode(TreeNode* root, int key){
        if(root==NULL) return NULL;
        if(root->data == key) return helper(root);
        TreeNode* dummy = root;
        while(root!=NULL){
            if(root->data>key){
                if(root->left!=NULL and root->left->data == key){
                    root->left = helper(root->left);
                    break;
                }
                else root = root->left;
            }
            else{
                if(root->right!=NULL and root->right->data == key){
                    root->right = helper(root->right);
                    break;
                }
                else root = root->right;
            }
        }
        return dummy;
    }

TreeNode* helper(TreeNode* root){
    if(root->left == NULL) return root->right;
    else if(root->right==NULL) return root->left;
    TreeNode* rightChild = root->right;
    TreeNode* lastRight = findLastRight(root->left);
    lastRight->right = rightChild;
    return root->left;
}

TreeNode* findLastRight(TreeNode* root){
    if(root->right == NULL) return root;
    return findLastRight(root->right);
}
};