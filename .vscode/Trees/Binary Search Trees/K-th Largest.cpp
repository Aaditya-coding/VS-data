//Time Complexity = O(n log n)
//Space Complexity = O(n)
#include<bits/stdc++.h>
using namespace std;
struct Node{
    public:
    int data;
    Node* left;
    Node* right;

    public:
    Node(int v):data(v),left(NULL),right(NULL){}
    Node(int v, Node* l, Node* r):data(v),left(l),right(r){}
};
class Solution {
  public:
    int kthLargest(Node *root, int k) {
        // Your code here
        int ans = -1;
        set<int> st;
        queue<Node*>q;
        q.push(root);
        while(!q.empty()){
            int size = q.size();
            for(int i=0;i<size;i++){
                Node* node = q.front();
                q.pop();
                st.insert(node->data);
                if(node->left!=NULL) q.push(node->left);
                if(node->right!=NULL) q.push(node->right);
            }
        }
        int x = st.size();
            auto it = st.begin();
            advance(it,x-k);
            ans = *it;
            return ans;
    }
};