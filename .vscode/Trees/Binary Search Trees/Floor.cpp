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
    TreeNode(int v, TreeNode* l, TreeNode* r):data(v),left(NULL),right(NULL){}
};
class Solution{
    public:
    int findFloor(TreeNode* root, int key){
        int floor = -1;
        while(root!=NULL){
            if(root->data == key){
                floor = root->data;
                return floor;
            }
            else if(root->data>key) root = root->left;
            else{
                floor = root->data;
                root = root->right;
            }
        }
        return floor;
    }
};