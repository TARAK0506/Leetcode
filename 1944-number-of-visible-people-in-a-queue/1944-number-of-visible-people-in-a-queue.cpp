class Solution {
    int n;
    vector<int> answer;

public:
    vector<int> canSeePersonsCount(vector<int>& heights) {
        n = heights.size();
        answer.assign(n, 0);
        stack<int> st;
        int idx = n - 1;
        while (idx >= 0) {
            while (!st.empty() && heights[st.top()] < heights[idx]) {
                answer[idx] += 1;
                st.pop();
            }
            if (!st.empty())
                answer[idx] += 1;
            st.push(idx);
            idx -= 1;
        }
        return answer;
    }
};