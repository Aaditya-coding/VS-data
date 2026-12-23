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
    TreeNode(int v, TreeNode* l, TreeNode* r):data(v),left(NULL),right(NULL){}
};

class Solution{
    public:
    TreeNode* buildTree(vector<int>&inorder, vector<int>&postorder){
    map<int,int> inMap;
    for(int i=0;i<inorder.size();i++) inMap[inorder[i]] = i;
    TreeNode* root = buildTree(inorder, 0, inorder.size()-1, postorder, 0, postorder.size()-1, inMap);
    return root;
}
    TreeNode* buildTree(vector<int>&inorder, int inStart, int inEnd, vector<int>& postorder, int postStart, int postEnd, map<int, int> inMap){
        if(inStart>inEnd or postStart>postEnd) return NULL;

        TreeNode* root = new TreeNode(postorder[postorder.size()-1]);
        int inRoot = inMap[inorder[root->data]];
        int numsleft = inRoot-inStart;

        root->left = buildTree(inorder, inStart, inRoot-1, postorder, postStart, postStart+numsleft-1, inMap);
        root->right = buildTree(inorder, inRoot+1, inEnd, postorder, postStart+numsleft, postEnd-1,inMap);

        return root;
    }
};