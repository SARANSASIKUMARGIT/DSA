#include<bits/stdc++.h>
using namespace std;

                    /*      Saran SK       */

/*
    C++ Program for LC110. Balanced Binary Tree,
    PS : Given a binary tree, determine if it is height-balanced.

    TIME COMPLEXITY  : O(N) for traversing N number of nodes recursively,
    SPACE COMPLEXITY : O(N/4) for recursive call stack 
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
    int max(int a,int b)
    {
        return (a>b)?a:b;
    }
    int countHeight(TreeNode* root)
    {
        if(root==nullptr)
            return 0;
        int leftSubTreeHeight=countHeight(root->left);
        if(leftSubTreeHeight==-1)
            return -1;
        int rightSubTreeHeight=countHeight(root->right);
        if(rightSubTreeHeight==-1)
            return -1;
        if(abs(leftSubTreeHeight-rightSubTreeHeight)>1)
            return -1;

        return max(leftSubTreeHeight,rightSubTreeHeight)+1; 
    }
    bool isBalanced(TreeNode* root) {
        int heightOfTree = countHeight(root);
        if(heightOfTree==-1)
            return false;
        return true;
    }
};

