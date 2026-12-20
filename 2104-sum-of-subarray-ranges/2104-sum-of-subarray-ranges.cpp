
class Solution {
public:
    long long sumSubarrayMins(vector<int>& nums) {
        int n = nums.size();
        vector<int> vec1(n),vec2(n);
        stack<int> st;
        for (int i = n - 1; i >= 0; i--) 
        {
            while (!st.empty() && nums[st.top()] >= nums[i])
            {
                st.pop();

            }

            vec1[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();
        for (int i = 0; i < n; i++)
        {
            while (!st.empty() && nums[st.top()] > nums[i])
            {
                st.pop();

            }

            vec2[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        long long sum = 0;

        for (int i = 0; i < n; i++) {
            long long l = i - vec2[i];
            long long r = vec1[i] - i;

            sum += l * r * nums[i];
        }

        return sum;
    }

    long long sumSubarrayMax(vector<int>& nums) {
        int n = nums.size();
        vector<int> vec1(n), vec2(n);
        stack<int> st;

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] <= nums[i])
            {
                st.pop();
            }

            vec1[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();
        for (int i = 0; i < n; i++) 
        {
            while (!st.empty() && nums[st.top()] < nums[i])
            {
                st.pop();
            }

            vec2[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        long long sum = 0;

        for (int i = 0; i < n; i++) {
            long long l = i - vec2[i];
            long long r = vec1[i] - i;

            sum +=  l* r * nums[i];
        }

        return sum;
    }

    long long subArrayRanges(vector<int>& nums) {
        return sumSubarrayMax(nums) - sumSubarrayMins(nums);
    }
};
