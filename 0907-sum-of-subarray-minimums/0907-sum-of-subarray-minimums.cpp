using ll = long long;
class Solution {
    ll n, sum;

public:
    const ll MOD = 1e9 + 7;
    int sumSubarrayMins(vector<int>& nums) {
        n = nums.size(), sum = 0;
        stack<pair<int, int>> mnStack;
        for (int i = 0; i <= n; i++) {
            ll curr = (i == n ? LLONG_MIN : nums[i]);
            while (!mnStack.empty() && mnStack.top().second >= curr) {
                auto [idx, ele] = mnStack.top();
                mnStack.pop();
                int left = mnStack.empty() ? -1 : mnStack.top().first;
                int right = i;
                sum = (sum + (1LL * ele * (idx - left) * (right - idx)) % MOD) % MOD;
            }
            if (i < n) {
                mnStack.push({i, nums[i]});
            }
        }
        return sum;
    }
};