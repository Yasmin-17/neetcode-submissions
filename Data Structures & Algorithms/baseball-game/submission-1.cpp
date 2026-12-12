class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;
        for(int i=0; i<operations.size(); i++) {
            if(operations[i] != "+" && operations[i] != "C" && operations[i] != "D") {
                st.push(stoi(operations[i]));
            }
            else if(operations[i] == "+") {
                int sum = 0;
                int first = st.top();
                st.pop();

                int second = st.top();
                st.pop();

                st.push(second);
                st.push(first);

                sum = first + second;
                st.push(sum);
            }
            else if(operations[i] == "C") {
                st.pop();
            }
            else if(operations[i] == "D") {
                st.push(st.top() * 2);
            }
        }
        int value = 0;
        while(!st.empty()) {
            value = value + st.top();
            st.pop();
        }
        return value;
    }
};