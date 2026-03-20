class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int total = 0;
        for(auto i=1; i< prices.size(); i++)
        {
            // int prof=0;
            if(prices[i] > prices[i-1])
            {
                total+= prices[i] - prices[i-1];
            }
            
        }
        return total;
    }
};