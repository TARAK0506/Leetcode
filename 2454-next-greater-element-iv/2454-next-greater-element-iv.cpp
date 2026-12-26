class Solution {
public:
    vector<int> secondGreaterElement(vector<int>& nums) {
        int n = nums.size();
        vector<int> sge(n, -1);
        int idx = 0;
        deque<int> dq1, dq2;
        deque<int> temp;
        while (idx < n) {
            while (!dq2.empty() && nums[dq2.back()] < nums[idx]) {
                sge[dq2.back()] = nums[idx];
                dq2.pop_back();
            }
            while (!dq1.empty() && nums[dq1.back()] < nums[idx]) {
                temp.push_back(dq1.back());
                dq1.pop_back();
            }
            while (!temp.empty()) {
                dq2.push_back(temp.back());
                temp.pop_back();
            }
            dq1.push_back(idx);
            idx += 1;
        }
        return sge;
    }
};