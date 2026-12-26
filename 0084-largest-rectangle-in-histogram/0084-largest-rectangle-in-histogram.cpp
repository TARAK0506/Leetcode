class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size(), maxArea = 0;
        stack<int> st;
        for(int i = 0; i <= n; i++){
            int currHeight = (i == n ? INT_MIN : heights[i]);
            int currBuildingIdx = i;
            while(!st.empty() && heights[st.top()] >= currHeight){
                int height = heights[st.top()];
                st.pop();
                int width = st.empty() ? currBuildingIdx : currBuildingIdx - st.top() - 1;
                maxArea = max(maxArea, height * width);
            }
            if(i < n){
                st.push(i);
            }
        }
        return maxArea;
    }
};