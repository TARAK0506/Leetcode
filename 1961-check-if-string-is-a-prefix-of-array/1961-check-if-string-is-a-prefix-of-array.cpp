class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length(), m = words.size();
        int i = 0, j = 0, k = 0;
        while (i < n && j < m) {
            int len = words[j].length();
            k = 0;
            while (i < n && k < len) {
                if (s[i] == words[j][k]) {
                    i++;
                    k++;
                } else {
                    return false;
                }
            }
            if (k < len) {
                return false;
            }
            j++;
        }
        return i == n;
    }
};