class Solution {
public:
    const int INF = 1e9 + 8;
    int coinChange(vector<int>& coins, int amount) {
        vector<long long> dp(amount + 1, INF);
        dp[0] = 0LL;

        for(int i = 0; i < amount; i++) {
            for(const long long c : coins) {
                long long idx = i + c;
                if(idx <= amount) {
                    dp[idx] = min(dp[idx], dp[i] + 1);
                }
            }
        }   

        return dp[amount] < INF ? dp[amount] : -1;     
    }
};

/*
[1,5,10]

dp[0] = 0
i=1
dp[1] = min(dp[1], dp[0] + 1) = min(inf, 0 + 1)
dp[5] = min(dp[5], dp[0] + 1) = min(INF, 0 + 1)
dp[10] = ""
*/
