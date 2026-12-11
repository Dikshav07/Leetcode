class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        vector<int> longest;
        int cur = 0;
        for (int i = 0; i < t.size(); ++i){
            if (t[i] == s[cur]) ++cur;
            if (cur == s.size()) return 1;
            longest.push_back(cur);
        }
        cur = s.size() - 1;
        int prev = 0;
        for (int i = t.size() - 1; i >= 0; --i){
            int con = i == 0 ? 0 : longest[i - 1];
            if (prev + 1 + con == s.size()) return 1;
            if (s[cur] == t[i]){
                ++prev;
                --cur;
            }
        }
        return 0;
    }
};