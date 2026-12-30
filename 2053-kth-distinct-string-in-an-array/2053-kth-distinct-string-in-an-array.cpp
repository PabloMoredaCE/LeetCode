#include <algorithm>
#include <vector>

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        // Traverse the array counting the appearences of every string
        std::unordered_map<std::string, int> freq;

        for (const std::string& word : arr) {
            freq[word]++;
        }
        
        for(int i = 0; i < arr.size(); i++) {
            // For every unique string, decrease k
            if(freq[arr[i]] != 1) { continue; }
            k--;
            // Once we are at the k distinct element, we return it;
            if(k == 0) { return arr[i]; }
        }

        // Edge case for less than k distinct elements
        return "";
    }
};