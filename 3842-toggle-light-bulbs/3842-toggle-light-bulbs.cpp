class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) 
    {
        set<int> st;
        for (int b : bulbs)
        {

            if (!st.erase(b))
            {
                st.insert(b);    
            } 
        }

        return vector<int>(st.begin(), st.end());
    }
};