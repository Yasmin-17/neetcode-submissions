class Solution {
   public:
    int findMin(vector<int>& arr) {
        int n = arr.size();
        int low = 0, high = n - 1;
        int ans = INT_MAX;
        while (low <= high) {
            int mid = (low + high) / 2;
            // Left half is sorted and it is in correct order
            // Update the value of min to low because low is the min up till now
            if (arr[low] <= arr[mid]) {
                ans = min(ans, arr[low]);
                low = mid + 1;
            }
            // Unsorted order
            else {
                high = mid-1;
                ans = min(ans, arr[mid]);
            }
        }
        return ans;
    }
};
