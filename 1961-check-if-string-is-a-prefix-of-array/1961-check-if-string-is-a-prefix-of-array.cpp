class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        std::string result;
        for(int i = 0; i < words.size(); i++) {
            result += words[i];
            if(result == s) { return true; }
            if(result.size() > s.size()) { return false; }
        }
    return false;
    }
};