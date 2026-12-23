//Time Complexity = O(n)
//Space Complexity = O(n)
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
    vector<int> Serialize(TreeNode* root){
        vector<int> ans;
        if(root == NULL) return ans;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();
            if(node==NULL)ans.push_back(-1);
            else{
                ans.push_back(node->data);
                q.push(node->left);
                q.push(node->right);
            }
        }
        return ans;
}
    TreeNode* DeSerialize(vector<int>&arr){
        if(arr.size()==0) return NULL;
        queue<TreeNode*>q;
        TreeNode* root = new TreeNode(arr[0]);
        q.push(root);
        int i=1;
        while(!q.empty() and i<arr.size()){
            TreeNode* node = q.front();
            q.pop();
            if(arr[i]!=-1){
                node->left = new TreeNode(arr[i]);
                q.push(node->left);
            } 
            i++;
            if(i<arr.size() and arr[i]!=-1){
                node->right = new TreeNode(arr[i]);
                q.push(node->right);
            }
            i++;
        }
        return root;
    }
};