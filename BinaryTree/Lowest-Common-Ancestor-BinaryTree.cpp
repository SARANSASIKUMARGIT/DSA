#include<bits/stdc++.h>
using namespace std;

                    /*      Saran SK       */

/*
    C++ Program for LC236. Lowest Common Ancestor of a Binary Tree
    Problem Statement(PS) : Given a binary tree, find the lowest common ancestor (LCA) of two given nodes in the tree.
                            “The lowest common ancestor is defined between two nodes p and q as the lowest node in T that has both p and q as descendants 
                                                          (where we allow a node to be a descendant of itself).”

    TIME COMPLEXITY  : O(N) for recursively traversing N nodes in worst case,
    SPACE COMPLEXITY : O(N) due to recursion stack of N nodes calls
*/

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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root==nullptr)
            return nullptr;
        if(root->val==p->val || root->val==q->val)
            return root;
        TreeNode* isTargetExistinLeftSubTree=lowestCommonAncestor(root->left,p,q);
        TreeNode* isTargetExistinRightSubTree=lowestCommonAncestor(root->right,p,q);
        if(isTargetExistinLeftSubTree && isTargetExistinRightSubTree)
            return root;
        if(isTargetExistinLeftSubTree)
            return isTargetExistinLeftSubTree;
        if(isTargetExistinRightSubTree)
            return isTargetExistinRightSubTree;
        
        return nullptr; 

    }
};
