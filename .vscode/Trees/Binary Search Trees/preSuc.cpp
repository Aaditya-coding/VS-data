//Time Complexity = O(log n) [Balanced BST], O(n) [Skewed]
//Space Complexity = O(1)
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
class Solution {
  public:
    vector<TreeNode*> findPreSuc(TreeNode* root, int key) {
        // code here
        
        
        TreeNode* a = inOrderPre(root,key);
        TreeNode* b = inOrderSuc(root,key);
        return {a,b};
    }
    TreeNode* inOrderPre(TreeNode* root, int key){
        TreeNode* predecessor = NULL;
        while(root!=NULL){
            if(root->data>=key) root = root->left;
            else{
                predecessor = root;
                root = root->right;
            }
        }
        if(predecessor == NULL) return NULL;
        return predecessor;
    }
    TreeNode* inOrderSuc(TreeNode* root, int key){
        TreeNode* successor = NULL;
        while(root!=NULL){
            if(root->data<=key) root = root->right;
            else{
                successor = root;
                root = root->left;
            }
        }
        if(successor == NULL) return NULL;
        return successor;
    }
};