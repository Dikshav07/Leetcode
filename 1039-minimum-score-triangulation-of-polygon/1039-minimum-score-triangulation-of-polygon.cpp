class Solution {
public:
    int minScoreTriangulation(vector<int>& values) {
        int n = values.size();
        vector<vector<int>> memo(n, vector<int>(n, -1));

        function<int(int, int)> solve = [&](int i, int j) {
            if (j - i + 1 < 3) return 0;
            if (memo[i][j] != -1) return memo[i][j];

            int res = INT_MAX;
            for (int k = i + 1; k < j; ++k)
                res = min(res, values[i] * values[k] * values[j] + solve(i, k) + solve(k, j));

            return memo[i][j] = res;
        };

        return solve(0, n - 1);
    }
};