class Solution {
   public:
    int romanToInt(string s) {
        int result = 0;
        unordered_map<char, int> mpp = {{'M', 1000}, {'D', 500}, {'C', 100}, {'L', 50},
                                        {'X', 10},   {'V', 5},   {'I', 1}};

        for (int i = 0; i < s.size(); i++) {
            char val = s[i];
            cout << mpp[val] << " ";
            char nextVal = (i <= s.size() - 1) ? s[i + 1] : '0';
            cout << mpp[nextVal] << " ";
            if (mpp[val] < mpp[nextVal]) {
                result += (-1) * mpp[val];
                cout << result << " ";
            } else {
                result += mpp[val];
                cout << result << " ";
            }
            cout << result << " ";
            cout << endl;
        }
        return result;
    }
};