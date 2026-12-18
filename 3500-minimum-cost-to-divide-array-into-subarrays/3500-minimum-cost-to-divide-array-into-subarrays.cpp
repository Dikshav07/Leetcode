class Solution {
public:
    long long compute(const vector<long long>& P, const vector<long long>& C, int k) {
        int n = P.size() - 1;
        const long long INF = LLONG_MAX / 4;
        vector<long long> dp(n + 1, INF);
        dp[0] = 0;

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                dp[i] = min(dp[i], dp[j]+P[i]*(C[i]-C[j])+(long long)k*(C[n] - C[j]));
            }
        }
        return dp[n];
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> P(n + 1, 0), C(n + 1, 0);
        for (int i = 0; i < n; i++) {
            P[i + 1] = P[i] + nums[i];
            C[i + 1] = C[i] + cost[i];
        }
        return compute(P, C, k);
    }
};