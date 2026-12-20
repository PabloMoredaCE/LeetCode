class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        // Two pointers aproach
        long long result = 0;
        for(int i = 0; i < nums.size(); i++) {
            int minValue = nums[i];
            int maxValue = nums[i];
            for(int k = i; k < nums.size(); k++) {
                minValue = min(minValue, nums[k]);
                maxValue = max(maxValue, nums[k]);
                result += maxValue - minValue;
            }
        }

        return result;
    }
};