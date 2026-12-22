class Solution {
#define vi vector<int>
public:
    int minDeletion(string s, int k) 
    {
        priority_queue<int, vector<int>, greater<int>> pq;
        unordered_map<char, int> mp;
        for (auto& x : s)
            mp[x]++;

        for (auto& [x, y] : mp)
            pq.push(y);

        int cnt = 0;
        while (!pq.empty() && pq.size() > k) 
        {
            cnt += pq.top();
            pq.pop();
        }


        return cnt;
    }
};