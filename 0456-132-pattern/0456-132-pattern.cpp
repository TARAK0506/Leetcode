class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        int n = nums.size(), secondMax = INT_MIN;
        stack<int> st;
        for (int i = n - 1; i >= 0; i--) {
            if (secondMax != INT_MIN && nums[i] < secondMax)
                return true;
            while (!st.empty() && nums[st.top()] < nums[i]) {
                secondMax = nums[st.top()];
                st.pop();
            }
            st.push(i);
        }
        return false;
    }
};