//Time Complexity = O(n log n)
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
        int kthSmallest(TreeNode* root, int k){
            set<int>st;
            queue<TreeNode*> q;
            q.push(root);
            int ans = -1;
            while(!q.empty()){
                int size = q.size();
                for(int i=0;i<size;i++){
                    TreeNode* node = q.front();
                    q.pop();
                    st.insert(node->data);
                    if(node->left!=NULL) q.push(node->left);
                    if(node->right!=NULL) q.push(node->right);
                }
            }
            auto it = st.begin();
            advance(it,k-1);
            ans = *it;
            return ans;
        }
};