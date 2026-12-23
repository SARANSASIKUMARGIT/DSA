/*
C++ program for LC113. Path Sum II
PS : Given the root of a binary tree and an integer targetSum, 
     return all root-to-leaf paths where the sum of the node values in the path equals targetSum. 
     Each path should be returned as a list of the node values, not node references.

TIME COMPLEXITY  : O(N)
SPACE COMPLEXITY : O(P*n) where P=Number of Path having targetSum,
                     n=number of nodes in respective P path 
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
    void pathSum2(TreeNode* root,int targetSum,vector<int>& path,vector<vector<int>>& res)
    {
        if(root==nullptr)
            return;
        path.push_back(root->val);
        if(!root->left && !root->right)
        {
            if(root->val==targetSum)
                res.push_back(path);
        }
        pathSum2(root->left,targetSum-(root->val),path,res);
        pathSum2(root->right,targetSum-(root->val),path,res);
        path.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> res;
        vector<int> path;
        pathSum2(root,targetSum,path,res);

        return res;
    }
};
