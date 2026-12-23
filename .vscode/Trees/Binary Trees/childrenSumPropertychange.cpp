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
void changeTree(TreeNode* root){
    if(root==NULL) return;
    int child = 0;
    if(root->left!=NULL) child+=root->left->data;
    if(root->right!=NULL) child+=root->right->data;
    if(child>=root->data) root->data = child;
    else {
        if(root->left!=NULL) root->left->data = root->data;
        if(root->right!=NULL) root->right->data = root->data;
    }

    changeTree(root->left);
    changeTree(root->right);

    int total = 0;
    if(root->left) total+=root->left->data;
    if(root->right) total+=root->right->data;
    if(root->left!=NULL or root->right!=NULL) root->data = total;
}