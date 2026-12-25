class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);

        int state = (1 << n) - 1;
        int mask1 = 0, mask2 = 0, mask3 = 0, mask4 = 0;

        // Generate the four button masks
        for (int i = 0; i < n; i++) {
            mask1 |= (1 << i);

            if ((i + 1) % 2 == 0) {
                mask2 |= (1 << i);
            } else {
                mask3 |= (1 << i);
            }

            if (i % 3 == 0) {
                mask4 |= (1 << i);
            }
        }

        vector<int> masks = {mask1, mask2, mask3, mask4};
        unordered_set<int> configurations;

        for (int combination = 0; combination < 16; combination++) {
            int count = __builtin_popcount(combination);

            if (count > presses || (presses - count) % 2 != 0) { continue; }
            
            int current = state;
            for (int b = 0; b < 4; b++) {
                if (combination & (1 << b)) {
                    current ^= masks[b];
                }
            }

            configurations.insert(current);
        }

        return configurations.size();
    }    
};