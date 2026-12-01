class Solution {
public:
    int climbStairs(int n, vector<int>& costs) {
        const long long INF = LLONG_MAX / 4;
        vector<long long> dp(n + 1, INF);
        dp[0] = 0;

        for (int j = 1; j <= n; j++) {
            long long stepCost = costs[j - 1];

            for (int k = 1; k <= 3; k++) {
                int prev = j - k;
                if (prev < 0) continue;

                dp[j] = min(dp[j], dp[prev] + stepCost + 1LL * k * k);
            }
        }

        return (int)dp[n];
    }
};