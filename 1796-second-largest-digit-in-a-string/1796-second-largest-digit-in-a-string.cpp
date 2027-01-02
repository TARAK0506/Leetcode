class Solution {
public:
    int secondHighest(string s) {
        int largest = -1, secondLargest = -1;
        for (int i = 0; i < s.length(); i++) {
            if (isdigit(s[i])) {
                int digit = s[i] - '0';
                if (digit > largest) {
                    secondLargest = largest;
                    largest = s[i] - '0';
                } else if (digit < largest && digit > secondLargest) {
                    secondLargest = digit;
                }
            } else {
                continue;
            }
        }
        return secondLargest;
    }
};