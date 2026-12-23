//Time Complexity = O(log n) [Balanced BST], O(n) [Skewed BST]
//Space Complexity = O(log n) [Balanced BST], O(n) [Skewed BST]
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
    TreeNode* LCA(TreeNode* root, TreeNode* n1, TreeNode* n2){
        if(root==NULL) return NULL;
        if(root->data < n1->data and root->data < n2->data) return (root->right, n1 , n2);
        if(root->data > n1->data and root->data > n2->data) return (root->left, n1 , n2);
        return root;
    }
};

//The Recursion won't stop until and unless one of the node appears in the value of TreeNode* root in LCA function.