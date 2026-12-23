#include<bits/stdc++.h>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(): val(0), left(nullptr), right(nullptr){}
    TreeNode(int x): val(x), left(nullptr), right(nullptr){}
    TreeNode(int x, TreeNode* l, TreeNode* r): val(x), left(l), right(r){}
};

class Solution {
public:
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> postorder;
        if(root == NULL) return postorder;

        stack<TreeNode*> st;
        TreeNode* curr = root;
        TreeNode* lastVisited = NULL;

        while(curr != NULL || !st.empty()) {

            // Go as left as possible
            if(curr != NULL) {
                st.push(curr);
                curr = curr->left;
            } 
            else {
                TreeNode* temp = st.top();

                // If right child exists and not processed yet
                if(temp->right != NULL && lastVisited != temp->right) {
                    curr = temp->right;
                } 
                else {
                    postorder.push_back(temp->val);
                    lastVisited = temp;
                    st.pop();
                }
            }
        }
        return postorder;
    }
};