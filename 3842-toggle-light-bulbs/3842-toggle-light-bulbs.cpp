class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        std::unordered_set<int> lights;
        int num;

        for(int i = 0; i < bulbs.size(); i++) {
            num = bulbs[i];

            if (lights.contains(num)) {
                lights.erase(num);
            } else {
                lights.insert(num);
            }
        }

        std::vector<int> nums(lights.begin(), lights.end());
        std::sort(nums.begin(), nums.end());

        return nums;
    }
};