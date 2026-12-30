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
        deque< TreeNode* > Q;
        vector<int>ans;
        if(root == NULL) return ans;
        Q.push_back(root);
        ans.push_back(root->val);
        while(!Q.empty()){
            int sz = Q.size();
            for(int iter = 0; iter< sz; iter++){
                auto N = Q.front(); Q.pop_front();
                if(N->left != NULL) Q.push_back(N->left);
                if(N->right != NULL) Q.push_back(N->right);
            }
            if(!Q.empty())ans.push_back(Q.back()->val);
        }
        return ans;
    }
};
