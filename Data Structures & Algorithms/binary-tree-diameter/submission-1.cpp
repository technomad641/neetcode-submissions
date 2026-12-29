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
    int ans =0;
    int diameter(TreeNode* root){
         if(root == NULL) return 0;
        if(root->left == NULL && root->right==NULL) return 1;
        //if(root->left == NULL || root->right==NULL) return 0;
        int L = diameter(root->left);
        int R = diameter(root->right);
        ans = max(ans, max(L+R, max(L, R)));
        return max(L, R)+1;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int localAns = diameter(root);
        return max(localAns-1, ans);
    }
};
