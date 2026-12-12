class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long largest = LLONG_MIN, secondLargest = LLONG_MIN;
        for (auto& num : nums) {
            if (abs(num) >= largest) {
                secondLargest = largest;
                largest = abs(num);
            } else if (abs(num) > secondLargest) {
                secondLargest = abs(num);
            }
        }
        return 1LL * 1e5 * largest * secondLargest;
    }
};