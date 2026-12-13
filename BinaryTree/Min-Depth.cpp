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
    int min(int a,int b)
    {
        return (a<b)?a:b;
    }
    int minDepth(TreeNode* root) {
        if(root==nullptr)
            return 0;
        int leftSubTreeHeight = minDepth(root->left);
        int rightSubTreeHeight = minDepth(root->right);
        if(!leftSubTreeHeight && rightSubTreeHeight)
            return rightSubTreeHeight + 1;
        if(leftSubTreeHeight && !rightSubTreeHeight)
            return leftSubTreeHeight + 1;
        return min(leftSubTreeHeight,rightSubTreeHeight)+1;
    }
};
