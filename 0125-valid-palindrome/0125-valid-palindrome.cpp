#include <string>
# include <cctype>

class Solution {
public:
    bool isPalindrome(std::string s) {
        int right = s.size() - 1;
        for(int left = 0; left < right; left++) {
            while(!std::isalnum(s[left])) { 
                left++; 
                if(left > right) { break; }
            }
            while(!std::isalnum(s[right])) { 
                right--; 
                if(left > right) { break; }
            }

            // Check again
            if(left > right) { break; }

            if(!(std::tolower(s[left]) == std::tolower(s[right]))) { return false; }
            right--;
        }
        return true; 
    }
};