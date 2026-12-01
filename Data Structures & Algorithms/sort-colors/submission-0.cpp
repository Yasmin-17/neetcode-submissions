class Solution {
   public:
    void sortColors(vector<int>& nums) {
        // Take 3 flags 1.start 2.middle 3. end
        // Middle is considered as the pointer which is the current element
        int n = nums.size();
        int start = 0, middle = 0, end = n-1;
        while(middle <= end) {
            int num = nums[middle];
            if(num == 0) {
                swap(nums[start],nums[middle]);
                start++;
                middle++;
            }
            // Do not do anything if you find 1 because 1 should always be in the mid portions
            else if(num == 1) {
                middle++;
            }
            else if(num == 2) {
                swap(nums[middle], nums[end]);
                end--;
            }
        }
    }
};