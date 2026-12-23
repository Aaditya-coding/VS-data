TreeNode* min1(TreeNode* root){
    if(root==NULL) return NULL:
    while(root->left!=NULL) root = root->left;
    return root;
}

TreeNode* max1(TreeNode* root){
    if(root==NULL) return NULL;
    while(root->right!=NULL) root = root->right;
    return root;
}
void maxandmin(TreeNode* root){
    if(root==NULL){
        printf("EMPTY TREE");
        return;
    }
    TreeNode* max = max1(root);
    TreeNode* min = min1(root);

    printf("Maximum = %d",max->data);
    printf("Minimum = %d",min->data);    
}