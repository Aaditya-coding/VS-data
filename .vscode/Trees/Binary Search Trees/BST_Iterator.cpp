//Time Complexity = O(1)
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

class BSTIterator{
    public:
    stack<TreeNode*>myStack;
    BSTIterator(TreeNode* root){
        pushALL(root);
    }

    int next(){
        TreeNode* node = myStack.top();
        myStack.pop();
        pushALL(node->right);
        return node->data;
    }

    bool hasNext(){
        return(!myStack.empty());
    }

    void pushALL(TreeNode* root){
        TreeNode* temp = root;
        while(temp!=NULL){
            myStack.push(temp);
            temp = temp->left;
        }
    }
};