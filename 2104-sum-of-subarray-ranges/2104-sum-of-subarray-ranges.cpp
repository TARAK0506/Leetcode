using ll = long long;
class Solution {
    ll n, sum;

public:
    long long subArrayRanges(vector<int>& nums) {
        n = nums.size(), sum = 0;
        stack<pair<int, int>> mxStack, mnStack;
        for (int i = 0; i <= n; i++) {
            int curr = (i == n ? INT_MAX : nums[i]);
            while (!mxStack.empty() && mxStack.top().second <= curr) {
                auto [idx, ele] = mxStack.top();
                mxStack.pop();

                int left = mxStack.empty() ? -1 : mxStack.top().first;
                int right = i;

                sum += 1LL * ele * (idx - left) * (right - idx);
            }
            curr = (i == n ? INT_MIN : nums[i]);
            while (!mnStack.empty() && mnStack.top().second >= curr) {
                auto [idx, ele] = mnStack.top();
                mnStack.pop();

                int left = mnStack.empty() ? -1 : mnStack.top().first;
                int right = i;

                sum -= 1LL * ele * (idx - left) * (right - idx);
            }
            if (i < n) {
                mnStack.push({i, nums[i]});
                mxStack.push({i, nums[i]});
            }
        }
        return sum;
    }
};