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
    TreeNode(int x, TreeNode* l, TreeNode* r):val(x),left(l),right(r){}
};
//If two trees are identical then their traversals are also identical.
//Or else use recursion.
class Solution{
    public:
    bool isIdentical(TreeNode* r1, TreeNode* r2){
        if(r1==NULL and r2==NULL) return true;
        if(r1==NULL or r2==NULL) return false;
        return (r1->val==r2->val and isIdentical(r1->left,r2->left) and isIdentical(r1->right,r2->right));
    }
};