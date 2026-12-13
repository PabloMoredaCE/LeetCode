class Solution {
public:
    int romanToInt(string s) {
        int result = 0;
        std::unordered_map<char, int> val = {{'I', 1}, {'V', 5}, {'X', 10}, 
            {'L', 50}, {'C', 100}, {'D', 500}, {'M', 1000}};
        for (int i = 0; i < s.size(); i++) {
            int v = val[s[i]];
           if(i + 1 < s.size() && v < val[s[i + 1]]) {
            result -= v;
           } else {
            result += v;
           }
        }
        return result;
    }
};