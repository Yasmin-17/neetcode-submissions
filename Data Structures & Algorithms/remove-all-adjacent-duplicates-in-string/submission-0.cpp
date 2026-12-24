class Solution {
   public:
    string removeDuplicates(string s) {
        string answer;
        stack<char> st;
        for (int i = 0; i < s.size(); i++) {
            char c = s[i];
            if (st.empty()) {
                st.push(c);
            } else if (!st.empty() && st.top() == c) {
                st.pop();
            } else {
                st.push(c);
            }
        }
        while (!st.empty()) {
            answer = st.top() + answer;
            st.pop();
        }
        return answer;
    }
};
