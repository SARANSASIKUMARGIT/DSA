void inOrderTraversal(TreeNode* root, vector<int>& arr)
{
    if(root==nullptr)
        return;
    inOrderTraversal(root->left);
    arr.push_back(root->val);
    inOrderTraversal(root->right);
}

int minDiffInBST(TreeNode* root)
{
    vector<int> sortedArray;
    int minDiff=INT_MAX;
    inOrderTraversal(root,sortedArray);
    for(int i=sortedArray.size()-1;i>0;--i)
    {
        if(sortedArray[i]-sortedArray[i-1] < minDiff)
            minDiff = sortedArray[i]-sortedArray[i-1];
    }
    return minDiff;
}
