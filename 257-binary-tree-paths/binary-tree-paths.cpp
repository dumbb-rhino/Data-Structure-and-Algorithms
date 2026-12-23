class Solution {
public:
    void dfs(TreeNode* root, string path, vector<string>& ans) {
        if (!root) return;

        path += to_string(root->val);

        if (!root->left && !root->right) {   // leaf: path is complete
            ans.push_back(path);
            return;
        }

        path += "->";
        dfs(root->left, path, ans);
        dfs(root->right, path, ans);
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;
        dfs(root, "", ans);
        return ans;
    }
};