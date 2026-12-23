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

bool getPath(TreeNode* root, int x, vector<int>&ans){
    if(root==NULL) return false;
    ans.push_back(root->data);
    if(root->data==x) return true;
    if(getPath(root->left,x,ans) or getPath(root->right,x,ans)) return true;
    ans.pop_back();
    return false;
}
vector<int> Solution(TreeNode* root, int x){
    vector<int> ans;
    if(root==NULL) return ans;
    getPath(root,x,ans);
    return ans;
}