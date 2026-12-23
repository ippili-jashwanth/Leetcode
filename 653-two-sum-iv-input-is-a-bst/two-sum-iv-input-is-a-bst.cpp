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
     bool order(TreeNode* root, unordered_map<int,int>&mp, int k)
     {
        if(root== NULL) return false ;
        if(mp.contains(k - root->val)) return true;
        if( mp.empty() || !mp.contains(root->val)) mp[root->val]++;
        return order(root->left,mp,k) || order(root->right,mp,k);
     }
    bool findTarget(TreeNode* root, int k) {
        unordered_map<int , int>mp;
       return order(root,mp,k);


    }
};