#include<bits/stdc++.h>
using namespace std;

                    /*      Saran SK       */

/*
    C++ Program for LC102. Binary Tree Level Order Traversal
    PS : Given the root of a binary tree, return the level order traversal of its nodes' values. (i.e., from left to right, level by level).

    TIME COMPLEXITY  : O(N) for traversing all the nodes of both the Binary Tree
    SPACE COMPLEXTIY : O(K) K=Number of maximum number of Nodes in the level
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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if(root==nullptr)
            return vector<vector<int>>{};
        vector<vector<int>> levelOrderList;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty())
        {
            int numberOfCurrentLevelNodes= q.size();
            vector<int> currentLevelList;
            for(int i=0;i<numberOfCurrentLevelNodes;++i)
            {
                TreeNode* currentNode=q.front();
                currentLevelList.push_back(currentNode->val);
                if(currentNode->left)
                    q.push(currentNode->left);
                if(currentNode->right)
                    q.push(currentNode->right);
                q.pop();
            }
            if(currentLevelList.size())
                levelOrderList.push_back(currentLevelList);
        }
        return levelOrderList;
    }
};

};
