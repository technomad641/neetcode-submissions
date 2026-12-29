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
    int K = INT_MIN;
    int ans =  -1;
    void inorder(TreeNode* root){
        if(root== NULL) return;
        
        inorder(root->left);
        // root
        if(K==1)ans = root->val;
        --K;
        //if(K==0) return ;
       
        inorder(root->right);
    }
    int kthSmallest(TreeNode* root, int k) {
        K=k;
        inorder(root);
        
        return ans;
    }
};
