class Solution {
    int n;
    vector<int> sge;

public:
    vector<int> secondGreaterElement(vector<int>& nums) {
        n = nums.size();
        sge.assign(n, -1);
        stack<int> s1, s2;
        deque<int> dq;
        for (int i = 0; i < n; i++) {
            int curr = nums[i];
            while (!s2.empty() && nums[s2.top()] < curr) {
                sge[s2.top()] = curr;
                s2.pop();
            }
            while (!s1.empty() && nums[s1.top()] < curr) {
                dq.push_back(s1.top());
                s1.pop();
            }
            while (!dq.empty()) {
                s2.push(dq.back());
                dq.pop_back();
            }
            s1.push(i);
        }
        return sge;
    }
};