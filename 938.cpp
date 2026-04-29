class Solution {
public:
    int rangeSumBST(TreeNode* node, int low, int high) {
        if (!node) return 0;
        
        if (node->val < low)
            return rangeSumBST(node->right, low, high);
        if (node->val > high)
            return rangeSumBST(node->left, low, high);
        return node->val + rangeSumBST(node->right, low, high) + rangeSumBST(node->left, low, high);
    }
};

// At each node, decide which subtree to explore based on whether the current 
// value is smaller than low or larger than high

// time: O(n)
// space: O(h) - height of BST - recursion