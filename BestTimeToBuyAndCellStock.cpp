#include <vector>
#include <climits>
using std::vector;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.size() < 2) return 0;

        int minPrice = INT_MAX;   // smallest price seen so far
        int maxProfit = 0;        // best profit seen so far

        for (int price : prices) {
            if (price < minPrice) {
                minPrice = price;
            }
            int profit = price - minPrice;
            if (profit > maxProfit) {
                maxProfit = profit;
            }
        }
        return maxProfit;
    }
};
