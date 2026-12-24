class Solution {
   public:
    string convertToTitle(int columnNumber) {
        string answer;
        while (columnNumber > 0) {
            columnNumber--;
            int rem = columnNumber % 26;
            answer += (rem + 'A');
            columnNumber /= 26;
        }
        reverse(answer.begin(), answer.end());
        return answer;
    }
};