class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        // First of all we need to sort the array so we can take greedy approach and make sure to pick the lowest and the highest weight person
        sort(people.begin(),people.end());
        // Now take 2 pointer approach by placing left pointer at 0th index and right pointer at the last index at the start
        // As we keep moving, make sure to add the lowest weight and highest person into the boat if it less than or equal to the limit. or else just the highest person will get into the boat and move the pointers accordingly
        int left = 0;
        int right = people.size()-1;
        int no_of_boats = 0;
        while(left <= right) {
            if(people[left] + people[right] <= limit) {
                left++;
            }
            right--;
            no_of_boats += 1;
        }
        return no_of_boats;
    }
};