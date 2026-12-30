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
    
    void dfs(TreeNode* root, int max_val, int &cnt){
        if(root == NULL) return;
        if(root->val >=max_val){
            max_val = root->val;
            ++cnt;
        }
        dfs(root->left, max_val, cnt);
        dfs(root->right, max_val, cnt);
    }
    int goodNodes(TreeNode* root) {
        int cnt = 0;
        int val= INT_MIN;
        dfs(root, val, cnt);
        return cnt;
    }
};
