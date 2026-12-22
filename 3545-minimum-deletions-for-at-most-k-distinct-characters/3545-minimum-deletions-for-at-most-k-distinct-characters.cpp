class Solution {
public:
    int minDeletion(string s, int k) {
        std::unordered_map<char, int> s2;
        for (char c : s) {
            s2[c]++;
        }
        int takes = 0;
        while(s2.size() > k) {
            // Find the char with the least frequency

            int minFreq = INT_MAX;
            char minChar;

            for (const auto& [character, frequency] : s2) {
                if (frequency < minFreq) {
                    minFreq = frequency;
                    minChar = character;
                }
            }

            // Add the eliminations
            takes += minFreq;
            s2.erase(minChar);
        }
        return takes;
    }
};