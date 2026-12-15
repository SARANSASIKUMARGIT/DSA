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
        while(startIdx>0 && nums[startIdx]==nums[startIdx-1])
        --startIdx;
        while(endIdx<nums.size()-1 && nums[endIdx]==nums[endIdx+1])
        ++endIdx;
        return vector<int>{startIdx,endIdx};
    }
};
