//Time Complexity = O(n)
//Space Complexity = O(n)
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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder){
        map<int, int> inMap;
        for(int i=0;i<inorder.size();i++) inMap[inorder[i]] = i;
        TreeNode* root = buildTree(preorder,0,preorder.size()-1,inorder,0,inorder.size()-1,inMap);
        return root;
    }

    TreeNode* buildTree(vector<int>&preorder, int preStart, int preEnd, vector<int>&inorder, int inStart, int inEnd, map<int, int> inMap){
        if(preStart>preEnd or inStart>inEnd) return NULL;
        TreeNode* root = new TreeNode(preorder[preStart]);

        int inRoot = inMap[root->data];
        int numsLeft = inRoot-inStart;

        root->left = buildTree(preorder,preStart+1,preStart+numsLeft,inorder,inStart,inRoot-1,inMap);
        root->right = buildTree(preorder, preStart+numsLeft+1,preEnd,inorder,inRoot+1,inEnd,inMap);
        return root;
    }

};