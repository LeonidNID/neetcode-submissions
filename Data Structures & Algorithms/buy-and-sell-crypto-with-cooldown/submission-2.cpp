class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> dp(n+2, vector<int>(2, 0));
        // state 2) 0: flat (buying), 1: holding (selling)

        for (int i = n - 1; i >= 0; --i) {
            dp[i][0] = max(-prices[i] + dp[i+1][1], dp[i+1][0]); // buy or skip
            dp[i][1] = max(prices[i] + dp[i+2][0], dp[i+1][1]); // sell or hold
        }

        return dp[0][0];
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