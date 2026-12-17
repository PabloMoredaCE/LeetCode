class Solution {
public:
    int singleNumber(vector<int>& nums) {
        vector<bool> pair(nums.size(), false);
        int dup;
        for(int i = 0; i < nums.size(); i++) {
            if(!pair[i]) {
                dup = nums[i];
                for(int k = 0; k < nums.size(); k++) {
                    if(pair[k] || k == i) { continue; }
                    if(nums[k] == dup) {
                        pair[i] = true;
                        pair[k] = true;
                        break;
                    }
                }
                if(!pair[i]) { return dup; }
            }
        }

        return dup;
    }
};