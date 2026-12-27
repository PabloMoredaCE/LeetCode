class Solution {
public:
    int totalHammingDistance(vector<int>& nums) {
        int sum = 0;
        for(int i = 0; i < nums.size(); i++) {
            for(int k = i + 1; k < nums.size(); k++) {
                sum += std::popcount(static_cast<unsigned>(nums[i] ^ nums[k]));
            }
        }

        return sum;
    }
};