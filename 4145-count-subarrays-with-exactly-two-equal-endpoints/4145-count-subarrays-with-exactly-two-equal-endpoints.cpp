class Solution {
    int n, cnt;

public:
    int countSubarrays(vector<int>& nums) {
        n = nums.size(), cnt = 0;
        int l = 0, r = 0;
        unordered_map<int, int> mp;
        while (r < n) {
            mp[nums[r]] += 1;
            if (mp[nums[r]] >= 2) {
                cnt += 1;
            }
            r += 1;
        }
        return cnt;
    }
};