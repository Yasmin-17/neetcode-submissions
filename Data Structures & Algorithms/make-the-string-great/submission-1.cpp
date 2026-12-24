class Solution {
   public:
    string makeGood(string s) {
        string answer;
        stack<char> st;
        for (int i = 0; i < s.size(); i++) {
            if (st.empty()) {
                st.push(s[i]);
            }
            // It is capital
            else if (s[i] >= 65 && s[i] <= 90) {
                if (!st.empty() && st.top() == (s[i] + 32)) {
                    st.pop();
                } else {
                    st.push(s[i]);
                }
            } else if (s[i] >= 97 && s[i] <= 122) {
                if (!st.empty() && st.top() == (s[i] - 32)) {
                    st.pop();
                } else {
                    st.push(s[i]);
                }
            }
        }
        while (!st.empty()) {
            answer = st.top() + answer;
            st.pop();
        }
        return answer;
    }
};
