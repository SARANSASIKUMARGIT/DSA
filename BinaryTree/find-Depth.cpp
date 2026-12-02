#include<bits/stdc++.h>
using namespace std;

                    /*      Saran SK       */

/*
    C++ Program for LS104. Maximum Depth of Binary Tree,
    PS : Given the root of a binary tree, return its maximum depth.
         A binary tree's maximum depth is the number of nodes along the longest path from the root node down to the farthest leaf node.

    TIME COMPLEXITY  : O(N) for traversing N number of nodes recursively,
    SPACE COMPLEXITY : O(1) only constant space , no extra space taken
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
    int max(int a, int b)
    {
        return (a>b)?a:b;
    }
    int maxDepth(TreeNode* root) {
        if(root==nullptr)
            return 0;
        return 1+max(maxDepth(root->left),maxDepth(root->right));
    }
};
    
