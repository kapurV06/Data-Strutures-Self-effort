class Solution {
public:
    int diameter = 0;
    
    int depth(TreeNode* node) {
        if (node == nullptr) return 0;
        int leftDepth = depth(node->left);
        int rightDepth = depth(node->right);
        
        diameter = max(diameter, leftDepth + rightDepth);  // check diameter through this node
        
        return 1 + max(leftDepth, rightDepth);  // return depth as usual
    }
    
    int diameterOfBinaryTree(TreeNode* root) {
        depth(root);
        return diameter;
    }
};
