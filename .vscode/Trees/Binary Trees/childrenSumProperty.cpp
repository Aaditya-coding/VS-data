//Time Complexity = O(N)
//Space Complexity = O(H)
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
    bool isSumProperty(TreeNode* root){
        if(root==NULL) return true;
        if(root->left==NULL and root->right==NULL) return true;
        int left = 0, right = 0;
        if(root->left!=NULL) left = root->left->data;
        if(root->right!=NULL) right = root->right->data;
        if(left+right==root->data) return isSumProperty(root->left) and isSumProperty(root->right);
        return false;
    }
};