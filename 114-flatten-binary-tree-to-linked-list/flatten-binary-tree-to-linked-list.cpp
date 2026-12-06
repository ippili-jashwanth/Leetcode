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
     void preorder(TreeNode* root, TreeNode*& r)
     {
        if(root==NULL)return;
      
        preorder(root->right,r);
        preorder(root->left,r);
        root->right = r ;
        root->left = NULL;
        r=root;

     }
    void flatten(TreeNode* root) {
       TreeNode* r = NULL;
       preorder(root,r);
       
           
    }
};