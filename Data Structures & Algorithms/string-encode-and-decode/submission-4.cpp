class Solution {
public:

    string encode(vector<string>& strs) {
        string resultantstring;

        for(string s : strs) {
            resultantstring += to_string(s.size());
            resultantstring += "#";
            resultantstring += s;
        }

        return resultantstring;
    }

    vector<string> decode(string s) {
        vector<string> result;
        int i = 0;

        while(i < s.size()) {
            int pos = s.find('#', i);

            int length = stoi(s.substr(i, pos - i));

            i = pos + 1;

            string word = s.substr(i, length);

            result.push_back(word);

            i += length;
        }

        return result;
    }
};