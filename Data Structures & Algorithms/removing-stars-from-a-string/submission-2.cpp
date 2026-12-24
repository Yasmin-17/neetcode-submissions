class Solution {
   public:
    string removeStars(string s) {
        string answer;
        stack<char> st;
        for (int i = 0; i < s.size(); i++) {
            char c = s[i];
            if (st.empty() && c != '*') {
                st.push(c);
            } else if (!st.empty() && c == '*') {
                st.pop();
            } else if (c != '*' && !st.empty()) {
                st.push(c);
            }
        }
        while (!st.empty()) {
            answer += st.top();
            st.pop();
        }
        reverse(answer.begin(), answer.end());
        return answer;
    }
};
