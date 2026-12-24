/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lca;
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        lca = nullptr;
        dfs(root, p, q);
        return lca;
    }
    
    pair<bool, bool> dfs(TreeNode* curr, TreeNode* p, TreeNode* q) {
        if (!curr || lca) {
            return {false, false};
        }
        auto res1 = dfs(curr->left, p, q);
        auto res2 = dfs(curr->right, p, q);
        bool found1 = res1.first || res2.first || curr == p;
        bool found2 = res1.second || res2.second || curr == q;
        if (found1 && found2 && !lca) {
            lca = curr;
        }
        return {found1, found2};


    }
};