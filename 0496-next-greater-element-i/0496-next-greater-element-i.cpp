class Solution {
    int n;
    vector<int> ans;

public:
    vector<int> NGE(vector<int>& nums2) {
        int n = nums2.size();
        vector<int> nge(n, -1);
        stack<int> st;
        for (int i = n - 1; i >= 0; i--) {
            int currEle = nums2[i];
            while (!st.empty() && st.top() < currEle) {
                st.pop();
            }
            nge[i] = (st.empty() ? -1 : st.top());
            st.push(nums2[i]);
        }
        return nge;
    }
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        n = nums1.size();
        ans.assign(n, 0);
        unordered_map<int, int> mp;
        vector<int> nge = NGE(nums2);
        for (int i = 0; i < nge.size(); i++) {
            mp[nums2[i]] = nge[i];
        }
        for (int i = 0; i < n; i++) {
            ans[i] = mp[nums1[i]];
        }
        return ans;
    }
};