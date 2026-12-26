class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        std::unordered_map<int, bool> lights;
        int num;
        for(int i = 0; i < bulbs.size(); i++) {
            num = bulbs[i];

            lights[num] = !lights[num];
        }

        std::vector<int> nums;
        for (const auto& [bulb, isOn] : lights) {
            if (isOn) {
                nums.push_back(bulb);
            }
        }

        std::sort(nums.begin(), nums.end());
        return nums;
    }
};