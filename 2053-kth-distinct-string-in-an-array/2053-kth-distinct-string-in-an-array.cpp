#include <algorithm>
#include <vector>

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        // Traverse the array marking the distinct strings
        std::unordered_map<std::string, int> freq;

        for (const std::string& word : arr) {
            freq[word]++;
        }
        
        std::vector<string> distincts;
        for(int i = 0; i < arr.size(); i++) {
            // If the string is in the vector more than once, its not included
            if(freq[arr[i]] != 1) { continue; }
            distincts.push_back(arr[i]);
        }

        // Return the k distinct element of arr, if it exists
        if (k > distincts.size()) {
            return "";
        }
        return distincts[k - 1];
    }
};