/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void sums(TreeNode* root , int &c)
    {    
        if(root==NULL)return ;
        sums(root->right,c);
        c+=root->val;
        root->val=c;
        sums(root->left,c);

    }
    
    TreeNode* bstToGst(TreeNode* root) {
        int c = 0 ;
        sums(root,c);
        return root;

        
    }
};