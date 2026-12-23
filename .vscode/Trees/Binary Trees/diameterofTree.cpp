#include<bits/stdc++.h>
using namespace std;
struct TreeNode{
    public:
    int val;
    TreeNode* left;
    TreeNode* right;

    public:
    TreeNode():val(0),left(nullptr),right(nullptr){}
    TreeNode(int x):val(x),left(nullptr),right(nullptr){}
    TreeNode(int x, TreeNode* l, TreeNode* r):val(x),left(l),right(l){}
};
int diameterOfBinaryTree(TreeNode* root){
    int diameter = 0;
    height(root,diameter);
    return diameter;
}
int height(TreeNode* root, int diameter){
    if(root==NULL) return 0;
    int lh = height(root->left,diameter);
    int rh = height(root->right,diameter);
    diameter = max(diameter,lh+rh);
    return 1+max(lh,rh);
}