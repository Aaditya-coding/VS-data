//Time Complexity = O(log n) [Balanced], O(n) [skewed]
//Space Complexity = O(1) no recursion, the code is iterative 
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
    int findCeil(TreeNode* root, int key){
        int ceil = -1;
        while(root!=NULL){
            if(root->data==key){
                ceil = root->data;
                return ceil;
            }
            else if(root->data<key) root = root->right;
            else{
                ceil = root->data;
                root = root->left;
            }
        }
        return ceil;
    }
};