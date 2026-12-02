class Solution {
   public:
    int getSum(int a, int b) {
        // Refer to Neetcode
        // When the two bits are 0 0 (XOR - 0) 0 1 (XOR - 1) 1 0 (XOR - 1) so to find the sum we
        // will use XOR This will be invalid only in the case of 1 1 (carry is 1) so to get that we
        // will do '&' because 1 & 1 = 1 b will represent the carry - ie and is 1. If the carry is 0
        // then it doesnot have any carry
        while (b != 0) {
            // left shift by 1 bit
            int temp = (a & b) << 1;
            a = a ^ b;
            b = temp;
        }
        return a;
    }
};
