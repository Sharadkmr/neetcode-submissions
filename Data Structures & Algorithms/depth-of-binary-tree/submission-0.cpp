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
    void helper(TreeNode* root, int &max_depth,int curr_depth)
    {
        if(root != nullptr)
        {
            helper(root->left,max_depth,curr_depth+1);
            helper(root->right,max_depth,curr_depth+1);
            if(max_depth < curr_depth+1)
            {
                max_depth = curr_depth+1;
            }
        }
    }
public:
    int maxDepth(TreeNode* root) {
        int max_depth = 0;
        helper(root,max_depth,0);
        return max_depth;
    }
};
