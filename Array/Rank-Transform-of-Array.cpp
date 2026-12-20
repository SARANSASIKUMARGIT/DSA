/*
  C++ program for LC1331. Rank Transform of an Array
  PS : Given an array of integers arr, replace each element with its rank.
       The rank represents how large the element is. The rank has the following rules:
       *Rank is an integer starting from 1.
       *The larger the element, the larger the rank. If two elements are equal, their rank must be the same.
       *Rank should be as small as possible.

    TIME COMPLEXITY  : O(N logN)
    SPACE COMPLEXITY : O(N)

*/

class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int> arr2 = arr;
        sort(arr2.begin(),arr2.end());
        unordered_map<int,int> rankMap;
        int rank=1;
        for(int i=0;i<arr2.size();++i)
        {
            while(i<arr2.size()-1 && arr2[i]==arr2[i+1])
                ++i;
            rankMap[arr2[i]] = rank++;
        }
        for(int i=0;i<arr.size();++i)
            arr[i] = rankMap[arr[i]];
        return arr;
    }
};
