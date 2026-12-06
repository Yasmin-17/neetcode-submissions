class Solution {
   public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, vector<int>> mpp;
        for (int i = 0; i < nums.size(); i++) {
            int num = nums[i];
            mpp[num].push_back(i);
        }
        for (auto it : mpp) {
            cout << "Element: " << it.first << " Indices: ";

            for (auto index : it.second) {
                cout << index << " ";
            }

            cout << endl;
        }

        for (auto it : mpp) {
            if (it.second.size() > 1) {
                for (int i = 1; i < it.second.size(); i++) {
                    if (it.second[i] - it.second[i - 1] <= k) {
                        return true;
                    }
                }
            }
        }
        return false;
    }
};