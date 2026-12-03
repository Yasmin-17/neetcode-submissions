class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // To check if there are duplicates or not we use Hashset
        unordered_set<char> rows[9];
        unordered_set<char> cols[9];
        unordered_set<char> squares[9];  // For individual 3*3 matrix

        for (int r = 0; r < 9; r++) {
            for (int c = 0; c < 9; c++) {
                char value = board[r][c];
                if (value == '.') {
                    continue;
                }
                int s = (r / 3) *3 + c / 3;
                if (rows[r].find(value) != rows[r].end() || cols[c].find(value) != cols[c].end() ||
                    squares[s].find(value) != squares[s].end()) {
                    return false;
                }

                rows[r].insert(value);
                cols[c].insert(value);
                squares[s].insert(value);
            }
        }
        return true;
    }
};
