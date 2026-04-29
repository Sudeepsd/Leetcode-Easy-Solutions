class Solution {
private:
    int rightSum = 0;

    void dfs(TreeNode* node) {
        if (!node) return;

        dfs(node->right);
        node->val += rightSum;
        rightSum = node->val;

        dfs(node->left);
    }

public:
    TreeNode* bstToGst(TreeNode* root) {
        dfs(root);
        return root;
    }
};

// In a BST, left subtree < node < right subtree
// So, all greater values are in the right subtree + ancestors.
// Visit the tree from largest to smallest and maintain a running sum.
// Increase each node value with the running sum.

// time: O(n) - visit all nodes
// space: O(height(tree)) - recursion