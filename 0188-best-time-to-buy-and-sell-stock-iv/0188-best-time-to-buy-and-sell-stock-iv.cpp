class Solution {
public:
    typedef long long ll;
    ll solve(vector<int>& prices, int i, int buy, int cap,
             vector<vector<vector<ll>>>& dp) {

        if (cap == 0 || i >= prices.size()) {
            return 0;
        }

        if (dp[i][buy][cap] != -1) {
            return dp[i][buy][cap];
        }

        int profit = 0;

        if (buy) {
            profit = max(-prices[i] + solve(prices, i + 1, 0, cap, dp),
                         solve(prices, i + 1, 1, cap, dp));
        } else {
            profit = max(prices[i] + solve(prices, i + 1, 1, cap - 1, dp),
                         solve(prices, i + 1, 0, cap, dp));
        }

        return dp[i][buy][cap] = profit;
    }
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();

        vector<vector<vector<ll>>> dp(
            n + 1, vector<vector<ll>>(2, vector<ll>(k + 1, -1)));

        return solve(prices, 0, 1, k, dp);
    }
};