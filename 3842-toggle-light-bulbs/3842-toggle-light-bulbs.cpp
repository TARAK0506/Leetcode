class Solution {
    int n;
    vector<int> ans;

public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        n = bulbs.size();
        vector<int> freq(101, 0);
        for (auto& num : bulbs) {
            freq[num] += 1;
        }
        for (int i = 0; i < 101; i++) {
            int val = freq[i];
            if ((val & 1) == 1)
                ans.emplace_back(i);
        }
        return ans;
    }
};