//Time Complexity = O(log n), O(n) [for worst case (skew tree)]
//Space Complexity = O(log n), O(n) [for worst case (skew tree)]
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
    bool Search(TreeNode* root, int key){
        if(root==NULL) return false;
        else if(root->data == key) return true;
        else if(root->data < key) return Search(root->right,key);
        else if(root->data > key) return Search(root->left,key);
        return false;
    }
};