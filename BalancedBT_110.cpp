class Solution {
public:
    bool ans;
    int levels(TreeNode* root){
        if(root==NULL) return 0;
        int leftlevels=levels(root->left);
        int rightlevels=levels(root->right);
        if(abs(leftlevels-rightlevels)>1) ans=false;
        return 1 + max(leftlevels,rightlevels);
    }
    bool isBalanced(TreeNode* root) {
        ans=true;
        levels(root);

        return ans;
        

        
    }
};