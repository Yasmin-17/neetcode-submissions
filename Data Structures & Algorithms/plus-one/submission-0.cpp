class Solution {
   public:
    vector<int> plusOne(vector<int>& digits) {
        // we just need to add the value 1 to the LSB and return the array so the problem comes only
        // when the LSB is 9. In that case we have carry the 1
        int n = digits.size();
        int i = n - 1;
        while (i >= 0) {
            if (digits[i] < 9) {
                digits[i] += 1;
                return digits;
            }
            // when LSB is 9, make it to 0 and move the carry forward
            if (digits[i] == 9) {
                digits[i] = 0;
                i--;
            }
        }
        // For [9,9,9] cases;
        digits.insert(digits.begin(),1);
        return digits;
    }
};
