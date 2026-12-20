class Solution {
   public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        // Refer Nikhil Lohia
        // If the size of the intervals is 1 or less
        if (intervals.size() <= 1) {
            return intervals;
        }
        sort(intervals.begin(), intervals.end());

        vector<vector<int>> answer;

        // Store the 1st element into the answer
        answer.push_back(intervals[0]);

        for (int i = 1; i < intervals.size(); i++) {
            // overlapping intervals
            if (intervals[i][0] <= answer.back()[1]) {
                answer.back()[1] = max(answer.back()[1], intervals[i][1]);
            }
            else {
                // Non-overlapping intervals
                answer.push_back(intervals[i]);
            }
        }
        return answer;
    }
};
