class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        std::vector<int> lights;
        int num;

        for(int i = 0; i < bulbs.size(); i++) {
            num = bulbs[i];

            auto it = std::find(lights.begin(), lights.end(), num);

            if (it != lights.end()) {
                lights.erase(it);
            } else {
                lights.push_back(num);
            }
        }

        std::sort(lights.begin(), lights.end());
        return lights;
    }
};