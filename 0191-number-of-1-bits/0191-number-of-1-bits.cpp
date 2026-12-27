class Solution {
public:
    int hammingWeight(int n) {
        return std::popcount(static_cast<unsigned>(n));
    }
};