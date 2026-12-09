class Solution {
   public:
    bool isHappy(int n) {
        // Refer Nikhil Lohia
        // since we have to loop the element infinitely until 1 is found. If the number returns to
        // the same position even after looping multiple times then it is definitely not happy
        unordered_set<int> s;
        while (true) {
            int sum = 0;
            while (n > 0) {
                int rem = n % 10;
                sum += (rem * rem);
                n = n / 10;
            }
            if(sum == 1) {
                return true;
            }
            n = sum;
            if(s.find(sum) != s.end()) {
                return false;
            }
            s.insert(sum);
        }
        return true;
    }
};
