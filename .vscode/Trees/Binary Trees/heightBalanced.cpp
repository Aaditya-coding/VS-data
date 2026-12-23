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
//Brute Force Solution
//Time Complexity = O(n^2).
class Solution{
    public:
    int height(TreeNode* root){
        if(root==NULL) return 0;
        int lh = height(root->left);
        int rh = height(root->right);
        return 1+max(lh,rh);
    }
    bool heightBalanced(TreeNode* root){
        if(root==NULL) return true;
        int ht = 0;
        int lh = height(root->left), rh = height(root->right);
        if(abs(lh-rh)>1) return false;
        bool checkleft = heightBalanced(root->left);
        bool checkright = heightBalanced(root->right);
        if(checkleft==false) return false;
        if(checkright==false) return false;
        return true;
    }
};

//Optimal Solution: Add two lines in maximumDepth program.
//Time Complexity = O(n).
class Solution{
    public:
        int height(TreeNode* root){
            if(root==NULL) return 0;
            int lh = height(root->left);
            if(lh==-1) return -1;

            int rh = height(root->right);
            if(rh==-1) return -1;
            if(abs(lh-rh)>1) return -1;
            return 1+max(lh,rh);
        }
        bool maximumDepth(TreeNode* root){
            if(height(root) == -1) return false;
            return true;
        }
};