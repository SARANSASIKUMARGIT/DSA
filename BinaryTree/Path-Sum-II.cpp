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
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        if(root==nullptr)
            return vector<vector<int>>{};
        if(!root->left && !root->right)
        {
            if(root->val == targetSum)
                return vector<vector<int>>{{root->val}};
            return vector<vector<int>>{};
        }
        vector<vector<int>> leftSumArray = pathSum(root->left, targetSum-(root->val));
        vector<vector<int>> rightSumArray = pathSum(root->right, targetSum-(root->val));
        vector<vector<int>> res;
        if(leftSumArray.size())
        {
            for(int i=0;i<leftSumArray.size();++i)
            {
                leftSumArray[i].insert(leftSumArray[i].begin(),root->val);
                res.push_back(leftSumArray[i]);
            }
        }
        if(rightSumArray.size())
        {
            for(int i=0;i<rightSumArray.size();++i)
            {
                rightSumArray[i].insert(rightSumArray[i].begin(),root->val);
                res.push_back(rightSumArray[i]);
            }
        }
        //leftSumArray.clear();
        //rightSumArray.clear();

        return res;
            
    }
};
