// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        // Binary search
        int left = 1;
        int right = n;
        while (left < right) {
            int midpoint = left + (right - left) / 2;
            if (isBadVersion(midpoint)) {
                right = midpoint;
            } else {
                left = midpoint + 1;
            }
        }
        return left;
    }
};