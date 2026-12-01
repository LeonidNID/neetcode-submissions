class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();

        vector<vector<int>> dp(n + 1, vector<int>(2,0)); // 0 init
        
        for(int i = n-1; i >= 0; --i) {
            for (int buying = 1; buying >= 0; --buying) {
                if (buying == 1) { // not owming. allowed to buy
                    int buy = dp[i+1][0] - prices[i];
                    int cooldown = dp[i+1][1];
                    dp[i][1] = max(buy, cooldown);
                } else { // owning, only allowed to sell
                    int sell = (i+2 < n) ? dp[i+2][1] + prices[i] : prices[i];
                    int cooldown = dp[i+1][0];
                    dp[i][0] = max(sell, cooldown);
                }
            }
        }

        return dp[0][1];
    }
};

/*
How much will profit change from here until end
[1,3,4,0,4]
         | 0
       | +4
     |+4
    |+4
 | +6   

*/