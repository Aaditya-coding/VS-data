//Time Complexity = O(n)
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
        TreeNode* bstfromPreOrder(vector<int>& A){
            int i=0;
            return build(A,i,INT_MAX);
        }

        TreeNode* build(vector<int>& A, int& i, int bound){
            if(i==A.size() or A[i]>bound) return NULL;
            TreeNode* root = new TreeNode(A[i]);
            i++;
            root->left = build(A,i,root->data);
            root->right = build(A,i,bound);
            return root;
        }
};