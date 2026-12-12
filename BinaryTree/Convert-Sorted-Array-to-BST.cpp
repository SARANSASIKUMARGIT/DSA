#include<bits/stdc++.h>
using namespace std;

                    /*      Saran SK       */

/*
    C++ Program for LC108. Convert Sorted Array to Binary Search Tree,
    PS : Given an integer array nums where the elements are sorted in ascending order, convert it to a height-balanced binary search tree.

    TIME COMPLEXITY  : O(N) for traversing N number of nodes recursively,
    SPACE COMPLEXITY : O(N/2) for recursive call stack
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
    TreeNode* constructBST(vector<int>& nums,int start,int end)
    {
        if(start>end)
            return nullptr;
        int middle=start+(end-start)/2;
        TreeNode* root= new TreeNode(nums[middle]);
        root->left = constructBST(nums,start,middle-1);
        root->right = constructBST(nums,middle+1,end);

        return root;
    }
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        if(nums.size()==0)
            return nullptr;
        return constructBST(nums,0,nums.size()-1);
    }
};
