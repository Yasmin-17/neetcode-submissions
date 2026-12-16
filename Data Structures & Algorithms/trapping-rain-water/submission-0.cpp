class Solution {
public:
    int trap(vector<int>& height) {
        // Refer Nikhil Lohia
        // The water can be stored if there is any chance of forming the container
        // so even if the container is formed the amount of water stored is like the min(leftmax - rightmax) - height[i]
        // so it is difficult to find the leftmax and rightmax every time. so we do the prefixleftmax and prefixrightmax

        // First find the prefixleftmax
        // since the first building cannot contain any water(because it's left has no building) we fix that value to -1 and form the prefixleftmax array
        int n = height.size();
        vector<int> prefixleftmax(n);
        prefixleftmax[0] = height[0];
        for(int i=1; i<n; i++) {
            prefixleftmax[i] = max(height[i], prefixleftmax[i-1]);
        }

        // Now the same way form the prefixrightmax
        // since the last building cannot contain any water(because it's right has no building) we fix that value to -1 and form the prefixrightmax array
        vector<int> prefixrightmax(n);
        prefixrightmax[n-1] = height[n-1];
        for(int i=n-2; i>=0; i--) {
            prefixrightmax[i] = max(height[i], prefixrightmax[i+1]);
        }



        // Now calculate the total amount of water it can hold
        int total_water_to_be_stored = 0;
        for(int i=0; i<n; i++) {
            total_water_to_be_stored += min(prefixleftmax[i], prefixrightmax[i]) - height[i];
        }
        return total_water_to_be_stored;
    }
};
