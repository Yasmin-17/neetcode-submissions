class Solution {
public:
    bool canshiptheload(vector<int>& weights, int val, int days) {
        int currentload = 0;
        int daystaken = 1;
        for(int i=0; i<weights.size(); i++) {
            if(currentload + weights[i] > val) {
                daystaken++;
                currentload = 0;
            }
            currentload += weights[i];
        }
        if(daystaken <= days) {
            return true;
        }
        return false;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        // Refer Striver
        // The minimum capacity of the ship is maximum of all the given weights
        // The maximum capacity of the ship is the sum of all the given weights
        int minimumcapacity = 0;
        int maximumcapacity = 0;
        for(int i : weights) {
            minimumcapacity = max(minimumcapacity, i);
            maximumcapacity += i;
        }
        int left = minimumcapacity;
        int right = maximumcapacity;
        int answer;
        while(left <= right) {
            int mid = (left + right) / 2;
            // check if the answer is mid value or not. If yes then check even samller values can satisfy the answer. so we move the high = mid-1;
            if(canshiptheload(weights, mid, days)) {
                answer = mid;
                right = mid-1;
            }
            else {
                left = mid+1;
            }
        }
        return answer;
    }
};