class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        // To get space optimised solution find the transpose of the matrix and find the reverse of the row
        int rows = matrix.size();
        int cols = rows; // square matrix
        // Transpose of the matrix
        for(int i=0; i<rows; i++) {
            for(int j=i; j<cols; j++) {
                swap(matrix[i][j], matrix[j][i]);
            }
        }
        // Reverse the rows
        for(int i=0; i<rows; i++) {
            reverse(matrix[i].begin(), matrix[i].end());
        }
    }
};
