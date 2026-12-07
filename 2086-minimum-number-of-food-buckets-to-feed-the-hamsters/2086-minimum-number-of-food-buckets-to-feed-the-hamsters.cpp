class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int idx = 0, minBuckets = 0;
        while (idx < n) {
            if (hamsters[idx] == 'H') {
                if (idx + 1 < n && hamsters[idx + 1] == '.') {
                    hamsters[idx + 1] == '#';
                    minBuckets += 1;
                    idx += 2;
                } else if (idx - 1 >= 0 && hamsters[idx - 1] == '.') {
                    hamsters[idx - 1] == '#';
                    minBuckets += 1;
                } else
                    return -1;
            }
            idx += 1;
        }
        return minBuckets;
    }
};