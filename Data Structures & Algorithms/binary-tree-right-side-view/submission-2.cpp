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
    unordered_map< int , int > vis;
    void dfs(TreeNode* root, int depth, vector< int > &ans){
        if(root == NULL) return;
        if(vis[depth]==0){
            vis[depth]=1;
            ans.push_back(root->val);
        }
        dfs(root->right, depth+1, ans);
        dfs(root->left, depth+1, ans);
    }
    vector<int> rightSideView(TreeNode* root) {
        
        vector<int>ans;
        if(root == NULL) return ans;
        dfs(root, 0, ans);
        return ans;
    }
};
