class Solution {
public:
    void helper(TreeNode* root, vector<int>& ans) {
        if (root == NULL) return;

        helper(root->left, ans);    // Left
        helper(root->right, ans);   // Right
        ans.push_back(root->val);   // Root
    }

    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> ans;
        helper(root, ans);
        return ans;
    }
};
