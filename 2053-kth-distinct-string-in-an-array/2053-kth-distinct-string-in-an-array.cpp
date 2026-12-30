class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;
        for (auto& str : arr) {
            mp[str] += 1;
        }
        for (auto& key : arr) {
            if (mp[key] > 1)
                continue;
            else {
                k -= 1;
            }
            if(k == 0)
                return key;
        }
        return "";
    }
};