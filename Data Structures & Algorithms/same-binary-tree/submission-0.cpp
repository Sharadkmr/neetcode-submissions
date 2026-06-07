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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        
        int ans = true;
        auto same_same = [&](this auto&& same_same,TreeNode* p, TreeNode* q) -> void
        {
            if(!p && !q)
            {
                return;
            }
            if(!p || !q)
            {
                ans = false;
                return;
            }
            if(p->val != q->val)
            {
                ans = false;
                return;
            }

            same_same(p->left,q->left);
            same_same(p->right,q->right);
        };
        same_same(p,q);
        return ans;
    }
};
