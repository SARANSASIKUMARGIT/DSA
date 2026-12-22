/*
C++ program for LC121. Best Time to Buy and Sell Stock
PS : You are given an array prices where prices[i] is the price of a given stock on the ith day.
     You want to maximize your profit by choosing a single day to buy one stock and choosing a different day in the future to sell that stock.
     Return the maximum profit you can achieve from this transaction. If you cannot achieve any profit, return 0.
TIME COMPLEXITY  : 0(N)
SPACE COMPLEXITY : 0(1)
*/

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buyIdx=0,sellIdx=0,maxProfit=0;
        
        for(int i=0;i<prices.size();++i)
        {
            if(prices[i]<prices[buyIdx])
            {
                buyIdx=i;
                sellIdx=i;
            }
            else if(prices[i]>prices[sellIdx])
            {
                sellIdx = i;
                maxProfit = (maxProfit < (prices[sellIdx]-prices[buyIdx])? (prices[sellIdx]-prices[buyIdx]): maxProfit);
            }
        }

        return maxProfit;
    }
};
