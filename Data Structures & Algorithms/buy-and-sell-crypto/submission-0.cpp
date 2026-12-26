class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int curmin = prices[0];
        int profit = 0;
        for (int i = 1; i < prices.size(); ++i) {
            profit = max(profit, prices[i] - curmin);
            //cout << "\n curprofit " << to_string(profit);
            if (curmin > prices[i]) {
                //cout << "\n new min: " << to_string(prices[i]);
                curmin = prices[i];
            }
        }
        return profit;
    }
};
