class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxP = 0;
        int j = 0;
        for (int i = 1; i < prices.size(); i++) {
            if (prices[i] > prices[j]) {
                maxP = prices[i] - prices[j] > maxP ? prices[i] - prices[j] : maxP;
            }
            else
                j = i;
        }
        return maxP;        
    }
};
