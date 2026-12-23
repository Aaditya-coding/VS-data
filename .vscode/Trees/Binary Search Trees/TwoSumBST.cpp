//Time Complexity = O(n)
//Space Complexity = O(log n) [Balanced], O(n) [skewed]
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
    stack<TreeNode*>  myStack;
    bool reverse = true;
    public:
    BSTIterator(TreeNode* root, bool isReverse){
        reverse = isReverse;
        pushAll(root);
    }

    int next(){
        TreeNode* node = myStack.top();
        myStack.pop();
        if(reverse==false) pushAll(node->right);
        else pushAll(node->left);
        return node->data;
    }

    void pushAll(TreeNode* node){
        while(node!=NULL){
            myStack.push(node);
            if(reverse == true) node = node->right;
            else node = node->left;
        }
    }
};
class Solution{
    public:
    bool findTarget(TreeNode* root, int k){
        if(root==NULL) return false;
        BSTIterator l(root,false);
        BSTIterator r(root,true);

        int i = l.next();
        int j = r.next();
        while(i<j){
            if(i+j==k) return true;
            else if(i+j<k) i = l.next();
            else j = r.next();
        }
        return false;
    }
};