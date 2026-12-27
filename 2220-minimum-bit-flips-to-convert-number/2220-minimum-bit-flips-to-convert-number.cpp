class Solution {
public:
    int minBitFlips(int start, int goal) {
        return std::popcount(static_cast<unsigned>(start ^ goal));
    }
};