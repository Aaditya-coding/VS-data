//Time Complexity = O(N)
//Space Complexity = O(H) where H = height of the tree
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
        vector<int> leftView(TreeNode* root){
            vector<int> left;
            recursionl(left,0,root);
            return left;
        }

        vector<int> rightView(TreeNode* root){
            vector<int> right;
            recursionr(right,0,root);
            return right;
        }  
        void recursionl(vector<int>&left, int level, TreeNode* root){
            if(root==NULL) return;
            if(left.size()==level) left.push_back(root->data);
            recursionl(left,level+1,root->left);
            recursionl(left,level+1,root->right);
        }
        void recursionr(vector<int>&right, int level, TreeNode* root){
            if(root==NULL) return;
            if(right.size()==level) right.push_back(root->data);
            recursionr(right,level+1,root->right);
            recursionr(right,level+1,root->left);
        }
};

