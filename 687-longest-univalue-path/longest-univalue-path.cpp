class Solution {
public:
    int ans = 0;

    int fun(TreeNode* root) {
        if (root == NULL)
            return 0;

        int left = fun(root->left);
        int right = fun(root->right);

        int l = 0, r = 0;

        if (root->left != NULL && root->val == root->left->val)
            l = left + 1;

        if (root->right != NULL && root->val == root->right->val)
            r = right + 1;

        ans = max(ans, l + r);

        return max(l, r);
    }

    int longestUnivaluePath(TreeNode* root) {
        ans = 0;
        fun(root);
        return ans;
    }
};