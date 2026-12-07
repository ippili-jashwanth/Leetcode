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
    void solve(TreeNode* root, vector<int>&arr , int k)
    {   
        if(root==NULL)return ;
        // if(c==k)return root->val;
        if(arr.size()==k)return ;
        solve(root->left,arr,k);
        if(root!=NULL)
        arr.push_back(root->val);
        solve(root->right,arr,k);

    }
    int kthSmallest(TreeNode* root, int k) {
        
        vector<int>arr;
         solve(root,arr,k );
         return arr[k-1];
    }
};