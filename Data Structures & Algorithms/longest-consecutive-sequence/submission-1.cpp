class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) {
            return 0;
        }
        // Put the array elements into the hash set
        int n = nums.size();
        // Now all the unique elements are present in the set
        unordered_set<int> s;
        for (int i = 0; i < n; i++) {
            s.insert(nums[i]);
        }
        // Now iterate through the set
        // Instead of going from the current element(x) it is better if we search (x-1) is present
        // in the set. If it is present then just donot do anything as it is not the starting point
        // of consecutive elements
        int longest = 1;
        for (auto i : s) {
            // Means x-1 is not present in the array(and this is the starting element of consecutive sequence)
            if (s.find(i - 1) == s.end()) {
                int x = i;
                int count = 1;
                while (s.find(x+1) != s.end()) {
                    x = x+1;
                    count++;
                } 
                longest = max(longest,count);
            }
            
        }
        return longest;
    }
};
