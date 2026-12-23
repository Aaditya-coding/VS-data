//Time Complexity = O(n)
//Space Complexity = O(n log n) [for balanced], O(n) [for skewed]
#include<bits/stdc++.h>
using namespace std;
struct TreeNode{
    public:
    int data;
    TreeNode* left;
    TreeNode* right;

    public:
    TreeNode(int v):data(v),left(NULL),right(NULL){}
    TreeNode(int v, TreeNode* l, TreeNode* r):data(v),left(NULL),right(NULL){}
};

class Solution{
    public:
    bool isValid(TreeNode* root){
        return isValidBST(root,INT_MIN,INT_MAX);
    }
    bool isValidBST(TreeNode* root, long long min, long long max){
        if(root==NULL) return true;
        if(root->data>=max or root->data<=min) return false;
        return isValidBST(root->left,min,root->data) and isValidBST(root->right,root->data,max);
    }
};