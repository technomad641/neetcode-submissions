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
    int prev = INT_MIN;
    bool ans = true;
    void inorder(TreeNode* root){
        if(root== NULL) return;
        
        inorder(root->left);
        // root
        if(prev == INT_MIN)  prev = root->val;
        else{
            if(root->val <=prev){
                ans = false;
                return;
            }
            else prev = root->val;
            //return;
        }
       
        inorder(root->right);
    }
    bool isValidBST(TreeNode* root) {
       // stack< int > st;

       //left , root , right
        inorder(root);
        return ans;
    }
};
