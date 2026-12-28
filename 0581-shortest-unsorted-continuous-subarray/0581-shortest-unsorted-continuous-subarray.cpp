class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int first = nums.size(), last = -1;
        stack<int> st;
        for (int i = 0; i < nums.size(); i++) {
            while (!st.empty() && nums[st.top()] > nums[i]) {
                first = min(first, st.top());
                st.pop();
            }
            st.push(i);
        }
        while (!st.empty())
            st.pop();
        for (int i = nums.size() - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] < nums[i]) {
                last = max(last, st.top());
                st.pop();
            }
            st.push(i);
        }
        return last == -1 ? 0 : last - first + 1;
    }
};