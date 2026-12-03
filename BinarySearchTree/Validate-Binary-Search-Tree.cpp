#include<bits/stdc++.h>
using namespace std;

                    /*      Saran SK       */

/*
    C++ Program for LC98. Validate Binary Search Tree
    PS : Given the root of a binary tree, determine if it is a valid binary search tree (BST).
        A valid BST is defined as follows:
        1.The left subtree of a node contains only nodes with keys strictly less than the node's key.
        2.The right subtree of a node contains only nodes with keys strictly greater than the node's key.
        3.Both the left and right subtrees must also be binary search trees.

    TIME COMPLEXITY  : O(N) for traversing all the nodes of the trees recursively for a valid Binary Search Tree
    SPACE COMPLEXTIY : O(N) for storing recursive call stack for every node
*/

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
    bool isValidBST(TreeNode* root) {
        if(root==nullptr)
            return true;
        TreeNode* inOrderPredecessor=root->left,*inOrderSuccessor=root->right;
        bool isValidLeftSubtree=true, isValidRightSubtree=true;
        while(inOrderPredecessor && inOrderPredecessor->right)
        {
            inOrderPredecessor=inOrderPredecessor->right;
        }
        if(inOrderPredecessor && inOrderPredecessor->val >= root->val)
            return false;
        while(inOrderSuccessor && inOrderSuccessor->left)
        {
            inOrderSuccessor=inOrderSuccessor->left;
        }
        if(inOrderSuccessor && inOrderSuccessor->val <= root->val)
            return false;
        
        return isValidBST(root->left) && isValidBST(root->right);
    }
};
