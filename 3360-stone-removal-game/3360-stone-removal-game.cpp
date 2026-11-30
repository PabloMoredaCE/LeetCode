class Solution {
public:
    bool canAliceWin(int n) {
        int i = 10;
        for(; i >= 0; i--) {
            if(i > n) { break; }
            n -= i;
        }
        return i % 2 != 0; 
    }
};