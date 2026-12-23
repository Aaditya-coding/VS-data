#include<bits/stdc++.h>
using namespace std;
struct TreeNode{
    public:
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode():val(0),left(nullptr),right(nullptr){}
    TreeNode(int x):val(x),left(nullptr),right(nullptr){}
    TreeNode(int x,TreeNode* l, TreeNode* r):val(x),left(nullptr),right(nullptr){}
};

class Solution{
    public:
        int maxDepth(TreeNode* root){
            if(root==NULL) return 0;
            int lh = maxDepth(root->left);
            int rh = maxDepth(root->right);
            return 1+max(lh,rh);
        }   

};