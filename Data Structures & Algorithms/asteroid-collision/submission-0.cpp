class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        for(int i=0; i<asteroids.size(); i++) {
            int value = asteroids[i];
            while(!st.empty() && value < 0 && st.top() > 0) {
                int sum = st.top() + value;
                if(sum < 0) {
                    st.pop();
                }
                else if(sum > 0) {
                    value = 0;
                }
                else if(sum == 0) {
                    st.pop();
                    value = 0;
                }
            }
            if(value != 0) {
                st.push(value);
            }
        }
        int size = st.size();
        vector<int> answer(size);
        int i=size-1;
        while(i>=0) {
            answer[i] = st.top();
            st.pop();
            i--;
        }
        return answer;
    }
};