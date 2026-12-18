class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> p1(n+1, 0);
        vector<long long> p2(n+1, 0);

        // Prefix sum of nums and cost
        for(int i = 0; i < n; i++) {
            p1[i+1] = p1[i] + nums[i];
            p2[i+1] = p2[i] + cost[i];
        }

        vector<long long> dp(n+1, LLONG_MAX);

        dp[n] = 0;

        // DP from right to left
        for(int i = n-1; i >= 0; i--) {

            for(int j = i; j < n; j++) {

                long long sum1 = p1[j+1];
                long long sum2 = p2[j+1] - p2[i];

                long long curr = sum1 * sum2
                               + 1LL * k * (p2[n] - p2[i])
                               + dp[j+1];

                dp[i] = min(dp[i], curr);
            }
        }

        return dp[0];
    }
};