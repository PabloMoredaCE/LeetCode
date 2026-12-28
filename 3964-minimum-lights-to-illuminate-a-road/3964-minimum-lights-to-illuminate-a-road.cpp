class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0); 

        for(int i = 0; i < n; i++) {
            int v = lights[i];
            if(v == 0) { continue; }

            int left = max(0, i - v);
            int right = min(n - 1, i + v);

            diff[left]++;
            diff[right + 1]--;
        }

        vector<bool> visible(n, false);
        int coverage = 0;

        int result = 0;
        for(int k = 0; k < n; k++) {
            coverage += diff[k];

            if(coverage > 0) {
                visible[k] = true;
            }
        }

        int i = 0;
        while (i < n) {
            if (visible[i]) {
                i++;
                continue;
            }

            int position = min(i + 1, n - 1);
            result++;
            i = position + 2;
        }

        return result;
    }
};