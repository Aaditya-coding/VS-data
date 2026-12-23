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
    TreeNode(int x, TreeNode* l, TreeNode* r):val(x),left(nullptr),right(nullptr){}
};
class Solution{
    public:
    vector<int> BoundaryTraversal(TreeNode* root){
        vector<int> res;
        if(root==NULL) return res;
        if(isLeaf(root)==false) res.push_back(root->val);
        addLeftBoundary(root,res);
        addLeaves(root,res);
        addRightBoundary(root,res);
        return res;
    }
};