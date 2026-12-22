class Solution {
   public:
    string decodeString(string s) {
        // s = 2[a3[b]]c;
        stack<int> numberstack;
        stack<string> stringstack;
        for (int i = 0; i < s.size(); i++) {
            char c = s[i];
            // number is encountered
            if (c >= '0' && c <= '9') {
                int number = 0;
                while (i < s.size() && s[i] >= '0' && s[i] <= '9') {
                    number = number * 10 + (s[i] - '0');
                    i++;
                }
                numberstack.push(number);
                // Decrementing i here because for the last true condition the while loop has
                // incremented the value so we are decrementing it here to move back to the correct
                // position in the string
                i--;
            } else if (c != ']') {
                stringstack.push(string(1, c));
            } else {
                string decoded;
                while (!stringstack.empty() && stringstack.top() != "[") {
                    decoded = stringstack.top() + decoded;
                    stringstack.pop();
                }
                // Now remove the '['
                stringstack.pop();
                // Now go through the number stack & form the resultant string by iterating over the
                // numberstack.top() number of times
                string resultantstring;
                int count = numberstack.top();
                numberstack.pop();
                while (count > 0) {
                    resultantstring += decoded;
                    count--;
                }
                stringstack.push(resultantstring);
            }
        }
        string result;
        while (!stringstack.empty()) {
            result = stringstack.top() + result;
            stringstack.pop();
        }

        return result;
    }
};