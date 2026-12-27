class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int low = std::numeric_limits<int>::max();
        int best = 0;

        for(int p = 0; p < prices.size(); p++) {
            best = max(best, prices[p] - low);
            low = min(low, prices[p]);
        }

        return best;
    }
};