class Solution {
public:
    bool isPowerOfTwo(int n) {
        // Base case: agar n hi 1 ho gaya toh power of 2 hai (2^0)
        if (n == 1) {
            return true;
        }
        // Agar n zero hai ya negative hai, ya 2 se divide nahi hota toh false
        if (n <= 0 || n % 2 != 0) {
            return false;
        }

        // Trust the recursion: n ko 2 se divide karke aage bhej do
        return isPowerOfTwo(n / 2);
    }
};