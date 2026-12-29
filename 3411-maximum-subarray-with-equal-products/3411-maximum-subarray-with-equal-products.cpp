#include <numeric>

class Solution {
public:
    int maxLength(vector<int>& nums) {
        int result = 0;

        for (int i = 0; i < nums.size(); i++) {
            long long product = 1;
            long long gcdValue = 0;
            long long lcmValue = 1;

            for (int j = i; j < nums.size(); j++) {
                product *= nums[j];
                gcdValue = std::gcd(gcdValue, nums[j]);
                lcmValue = std::lcm(lcmValue, nums[j]);

                if(product == gcdValue * lcmValue) {
                    result = std::max(result, j - i + 1);
                } else if(j > i) { break; }
            }
        }

        return result;
    }
};