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
    bool isBalanced(TreeNode* root) {
        bool ans = true;
        auto balance = [&](this auto&& balance,TreeNode* root)->int
        {
            if(!root)
            {
                return 0;
            }
            int l = balance(root->left);
            int r = balance(root->right);
            if((l>(r+1)) || (r > (l+1)))
                ans = false;
            return 1 + max(l,r);


        };
        balance(root);
        return ans;
    }
};
