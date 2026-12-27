class Solution {
public:
    int hammingDistance(int x, int y) {
        return std::popcount(static_cast<unsigned>(x ^ y));
    }
};