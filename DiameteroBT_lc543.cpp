class Solution {
public:
    int dia;
    int levels(TreeNode* root){
        if(root==NULL) return 0;
        int leftlevels=levels(root->left);
        int rightlevels=levels(root->right);
        dia=max(dia,leftlevels+rightlevels);
        return 1+max(leftlevels,rightlevels);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        dia =0;
        levels(root);
        return dia;
        
    }
};