
/*
C++ program for LC34. Find First and Last Position of Element in Sorted Array

TIME COMPLEXITY  : O(log N)
SPACE COMPLEXITY : O(1)
*/


class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        if(nums.size()==0)
            return {-1,-1};
        int low=0,high=nums.size()-1,targetIdx=-1;
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            if(nums[mid]==target)
            {
                targetIdx=mid;
                break;
            }
            else if(target>nums[mid])
                low=mid+1;
            else
                high=mid-1;
        }
        if(targetIdx==-1)
           return {-1,-1};
        int startIdx=targetIdx,endIdx=targetIdx;
        low=0,high=targetIdx-1;
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            if(nums[mid]==target)
            {
                startIdx=mid;
                high=mid-1;
            }
            else
                low=mid+1;
        }
        low=targetIdx+1,high=nums.size()-1;
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            if(nums[mid]==target)
            {
                endIdx=mid;
                low=mid+1;
            }
            else
                high=mid-1;
        }
        
        return vector<int>{startIdx,endIdx};
    }
};
