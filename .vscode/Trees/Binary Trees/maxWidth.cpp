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
    //GFG Problem
        int maxWidth(TreeNode* root){
            if(root==NULL) return 0;
            queue<TreeNode*> q;
            q.push(root);
            int mx = 0;
            while(!q.empty()){
            int size = q.size();
            vector<int>level;
            for(int i=0;i<size;i++){
                TreeNode* node = q.front();
                q.pop();
                if(node->left!=NULL) q.push(node->left);
                if(node->right!=NULL) q.push(node->right);
                level.push_back(node->data);
            }
            if(mx<level.size()) mx = level.size();
            
        }
         return mx;
        }
    //LeetCode Problem
    // int MaxWidth(TreeNode* root){
    //     if(root==NULL) return 0;
    //     int ans = 0;
    //     queue<pair<TreeNode*,int>>qu;
    //     q.push({root,0});
    //     while(!q.empty()){
    //         int size = q.size();
    //         int mmnin = q.front().second;
    //         int first, last;
    //         for(int i=0;i<size;i++){
    //             int cur_id = q.front().second-mmnin;
    //             TreeNode* node = q.front().first;
    //             q.pop();
    //             if(i==0) first = cur_id;
    //             if(i==size-1) last = cur_id;
    //             if(node->left!=NULL) qu.push(node->left, cur_id*2+1);
    //             if(node->right!=NULL) qu.push(node->right, cur_id*2+2);
    //         }
    //         ans = max(ans, last-first+1);
    //     }
    //     return ans;
    // }    

};