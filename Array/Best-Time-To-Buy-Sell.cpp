class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buyIdx=0,sellIdx=0;
        
        for(int i=0;i<prices.size();++i)
        {
            if(prices[i]<prices[buyIdx] && buyIdx<=sellIdx)
                buyIdx=i;
            if(prices[i]>prices[sellIdx] && buyIdx<=sellIdx)
                sellIdx=i;
        }

        return prices[sellIdx]-prices[buyIdx];
    }
};
