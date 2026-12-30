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
     map< int , int > m;
    TreeNode* build(vector<int>& inorder, int l, int r, vector<int>& postorder, int &index){
        if(l > r) return NULL;
        int in = m[postorder[index]];
        TreeNode* root = new TreeNode(inorder[in]);
        --index;
        if(index<0) return root;
        root->right = in+1 <=r ? build(inorder, in+1, r, postorder, index): NULL;
        root->left = in-1>=0 ? build(inorder, l, in-1, postorder, index):NULL;
        return root;

    } 
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
       
        int sz = inorder.size();
        for(int i=0;i<sz;i++) m[inorder[i]]=i;
        int in = sz-1;
        return build(inorder, 0, sz-1, postorder,in );

    }
};