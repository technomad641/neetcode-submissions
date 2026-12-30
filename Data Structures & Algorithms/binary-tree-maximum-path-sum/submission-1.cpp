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
    int ans = INT_MIN;
    int dfs(TreeNode* root){
       // if(root->left == NULL && root->right == NULL) return root->val;
        int leftVal = root->left != NULL ? dfs(root->left): INT_MIN;
        int rightVal = root->right != NULL ? dfs(root->right): INT_MIN;
        int localMax = root->val;
        if(leftVal != INT_MIN && rightVal != INT_MIN){
            ans = max(ans, leftVal + rightVal + root-> val);
            localMax = max(leftVal + root->val, rightVal + root->val);
            localMax = max(localMax, root->val);
        }

        else if(leftVal != INT_MIN && rightVal == INT_MIN){
            ans = max(ans, leftVal + root-> val);
            localMax = max(root->val, leftVal + root->val);
        }

        else if(leftVal == INT_MIN && rightVal != INT_MIN){
            ans = max(ans,  rightVal + root-> val);
            localMax =  max(root->val,rightVal + root->val);
        }

        else if(leftVal == INT_MIN && rightVal == INT_MIN){
            ans = max(ans,  root-> val);
            localMax =  root->val;
        }

        
        ans = max(ans, localMax);
        return localMax;
    }
    int maxPathSum(TreeNode* root) {
        ans = max(ans, dfs(root));
        return ans;
    }
};
