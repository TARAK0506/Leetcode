class Solution {
    int n;
    vector<int> nge;

public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        n = nums.size();
        nge.assign(n, -1);
        stack<int> st;
        for (int i = 2 * n - 1; i >= 0; i--) {
            int currEle = nums[i % n];
            while (!st.empty() && st.top() <= currEle) {
                st.pop();
            }
            nge[i % n] = ((i < n && !st.empty()) ? st.top() : -1);
            st.push(nums[i % n]);
        }
        return nge;
    }
};