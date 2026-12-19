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
    vector<int> rightSideView(TreeNode* root) {
        if(root==NULL)return{};

        vector<int> ans;
        //ans[0]=root->val;

        queue<TreeNode*> qe;

        qe.push(root);
        
        while(!qe.empty()){
            int a= qe.size();
            //vector<int>aa;


            for (int i=0;i<a;i++){
                auto b =qe.front();

                if(b->left)qe.push(b->left);
                if(b->right)qe.push(b->right);
                qe.pop();
                //aa.push_back(b->val);
                if(i==a-1)ans.push_back(b->val);
                
            }
            //ans.push_back(aa[a-1]);
        }
        return ans;
       

        
        
    }
};