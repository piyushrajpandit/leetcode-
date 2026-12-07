// Explanation
// 1. XOR (^) gives 1 wherever the two numbers have different bits.
// 2. Count the number of set bits in the XOR result.
// 3. That count is the minimum number of flips.
class Solution {
public:
    int minBitFlips(int start, int goal) {
        int ans = 0;

        int x = start ^ goal;

        while (x > 0) {
            ans += (x & 1);
            x >>= 1;
        }

        return ans;
    }
};
