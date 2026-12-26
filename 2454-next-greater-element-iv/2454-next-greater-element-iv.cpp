class Solution {
    int n;
    vector<int> sge;

public:
    vector<int> secondGreaterElement(vector<int>& nums) {
        n = nums.size();
        sge.assign(n, -1);
        deque<int> dq1, dq2;
        deque<int> dq;
        for (int i = 0; i < n; i++) {
            int curr = nums[i];
            while (!dq2.empty() && nums[dq2.back()] < curr) {
                sge[dq2.back()] = curr;
                dq2.pop_back();
            }
            while (!dq1.empty() && nums[dq1.back()] < curr) {
                dq.push_back(dq1.back());
                dq1.pop_back();
            }
            while (!dq.empty()) {
                dq2.push_back(dq.back());
                dq.pop_back();
            }
            dq1.push_back(i);
        }
        return sge;
    }
};