class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
       // Two pointers
       int left = 0;
       int right = numbers.size() - 1;

       // O(n) time complexity
       while(left < right) {
            if((numbers[left] + numbers[right]) == target) { 
                break; 
            } else if((numbers[left] + numbers[right]) > target) {
                // Decrease the right index
                right--;
            } else if((numbers[left] + numbers[right]) < target) {
                // Increase the left index
                left++;
            }
       }

        // Only two integers for auxiliary space: O(1) space complexity
       return {left + 1, right + 1};
    }
};