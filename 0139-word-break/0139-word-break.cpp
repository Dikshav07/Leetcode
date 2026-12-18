class Solution {
public:
    bool solve(string& s, set<string>& all, int idx,vector<int>& dp){
        if (idx >= s.size()) return true;
        if (dp[idx] != -1) return dp[idx];
        for (int i = idx;i <  s.length(); i++){
            if (all.find(s.substr(idx,i-idx+1)) != all.end()){
                if (solve(s,all,i+1,dp)){
                    dp[idx] = 1;
                    return true;
                };
            }
        }
        dp[idx] = 0;
        return false;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        set<string> st;
        for (auto word: wordDict){
            st.insert(word);
        }

        vector<int> dp(s.length()+1,0);
        dp[s.length()] = 1;
        int n = s.length();
        for (int i = n; i >= 0; i--){
            for (int j = i; j <  s.length(); j++){
                if (st.find(s.substr(i,j-i+1)) != st.end()){
                    if (dp[j+1]){
                        dp[i] = 1;
                    };
                }
            }
        }
        return dp[0];
    }
};