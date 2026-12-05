class Solution {
    string str;
    bool isConsecutive(char a, char b) {
        return abs(a - b) == 1 || abs(a - b) == 25;
    }

public:
    string resultingString(string s) {
        str = "";
        int j = 0, n = s.length();
        while (j < n) {
            char ch = s[j];
            if (!str.empty() && isConsecutive(str.back(), ch)) {
                str.pop_back();
            } else {
                str.push_back(ch);
            }
            j += 1;
        }
        return str;
    }
};