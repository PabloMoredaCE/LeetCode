class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int point = nums.size() - 1;
        for(int i = 0; i <= point; i++) {
            while(nums[i] == val) {
                if(i > point) { break; }
                nums[i] = nums[point];
                point--;
            }
        }
        return point + 1;
    }
};