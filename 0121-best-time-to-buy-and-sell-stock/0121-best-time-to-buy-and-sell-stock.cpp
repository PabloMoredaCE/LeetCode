class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int low = std::numeric_limits<int>::max();
        int best = 0;
        
        for(int p : prices) {
            best = max(best, p - low);
            low = min(low, p);
        }

        return best;
    }
};