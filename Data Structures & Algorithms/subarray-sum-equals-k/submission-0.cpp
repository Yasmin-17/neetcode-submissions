class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        // This can be solved with prefix sum
        // we will maintain a hashmap which will store the prefix sum upto the given index and how many times it has occured and if the prefix sum matches with the K value then we have found the subarray sum = K

        unordered_map<int, int> mpp;
        // Initially sum = 0. so add 0 
        mpp[0] = 1;
        int answer = 0, prefixsum_uptoindex_j = 0;
        for(int i=0; i<nums.size(); i++) {
            prefixsum_uptoindex_j += nums[i];
            int value_to_find_mpp = prefixsum_uptoindex_j - k;
            // value is found in the map then add the corresponsing freq
            if(mpp.find(value_to_find_mpp) != mpp.end()) {
                answer += mpp[value_to_find_mpp];
            }
            mpp[prefixsum_uptoindex_j] += 1;
        }
        return answer;
    }
};