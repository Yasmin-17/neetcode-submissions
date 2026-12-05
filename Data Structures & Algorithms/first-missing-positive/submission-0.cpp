class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        // Brute force solution(In leetcode)
        // Optimal solution(Refer Nikhil Lohia)
        // First of all the ans always lies between 1 to size of array
        int n = nums.size();
        // If the num is negative, zero or greater than size of array it is of no use
        for(int i=0; i<nums.size(); i++) {
            if(nums[i] == 0 || nums[i] < 0 || nums[i] > n) {
                nums[i] = n + 1;
            }
        }

        // Mark the presence
        for(int i=0; i<n; i++) {
            int num = abs(nums[i]);
            if(num > n) {
                continue;
            }
            else {
                nums[num - 1] = -abs(nums[num - 1]);
            }
        }
        // Return the 1st positive index because that position is position where the element is missing
        for(int i=0; i<n; i++) {
            if(nums[i] > 0) {
                return i+1;
            }
        }
        return n+1;
    }
};