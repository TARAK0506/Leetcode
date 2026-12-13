using ll = long long;
class Solution {
public:
    ll digitSum(ll num) {
        ll sum = 0;
        while (num) {
            sum += num % 10;
            num = num / 10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        ll n = nums.size();
        vector<ll> sumOfDigits(n, 0);
        for (int i = 0; i < n; i++) {
            sumOfDigits[i] = digitSum(nums[i]);
        }
        unordered_map<int, vector<int>> mp;
        for (int i = 0; i < n; i++) {
            mp[sumOfDigits[i]].push_back(i);
        }
        ll ans = 0;
        for (auto& [digit, arr] : mp) {
            int size = arr.size();
            for (auto& x : arr) {
                int idx =
                    lower_bound(arr.begin(), arr.end(), x + d) - arr.begin();
                ans += size - idx;
                ;
            }
        }
        return ans;
    }
};