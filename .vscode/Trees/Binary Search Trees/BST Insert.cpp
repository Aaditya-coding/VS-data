//Time Complexity = O(log n) [for balanced BST], O(n) [for skewed BST]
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
class Solution{
    public:
    TreeNode* insert(TreeNode* root, int key){
        TreeNode* newNode = new TreeNode(key);
        if(root==NULL) return newNode;
        TreeNode* temp = root;
        while(true){
            if(key<temp->data){
                if(temp->left!=NULL) temp = temp->left;
                else{
                    temp->left = newNode;
                    break;
                }
            }
            else{
                if(temp->right!=NULL) temp = temp->right;
                else{
                    temp->right = newNode;
                    break;
                }
            }
        }
        return root;
    }
};