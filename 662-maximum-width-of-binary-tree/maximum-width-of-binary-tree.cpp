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
    int widthOfBinaryTree(TreeNode* root) {
        if (!root)return 0;
        typedef unsigned long long dll;
        queue<pair<TreeNode*,dll>> qe;
        qe.push({root,0});
        dll ans=0;
        while(!qe.empty()){
            int n = qe.size();
            dll first=qe.front().second;
            dll last=0;
            for(int i=0;i<n;i++){
                auto [node,inx]=qe.front();qe.pop();
                last= inx;
                if(node->left)qe.push({node->left,2*inx+1});
                if(node->right)qe.push({node->right,2*inx+2});
            }
            dll temp=last-first;
            ans=max(ans,temp+1);
        }
        return ans;
        
    }
};