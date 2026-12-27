class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = numeric_limits<int>::max();
        int maxProfit = 0;

        if (prices.size() > 0)
        {
            for (int price : prices)
            {
                minPrice = min(minPrice, price);
                maxProfit = max(maxProfit, price - minPrice);
            }
        }

        return maxProfit;
    }
};
