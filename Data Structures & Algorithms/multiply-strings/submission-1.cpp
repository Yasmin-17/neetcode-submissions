class Solution {
public:
    string multiply(string num1, string num2) {
        // Refer Neetcode Channel
        // If any of the one string is 0 then the resultant string is also 0

        if(num1 == "0" || num2 == "0") {
            return "0";
        }
        // It is better if we store the result in the form of array and later convert to string. The size of the array is sum of num1 + num2
        vector<int> answer(num1.size()+num2.size());
        // since we multiply the strings from the units place, we have to reverse the strings before multiplying them
        reverse(num1.begin(), num1.end());
        reverse(num2.begin(), num2.end());
        for(int i=0; i<num1.size(); i++) {
            for(int j=0; j<num2.size(); j++) {
                int digit = (num1[i] - '0') * (num2[j] - '0');
                // 9 * 9 = 81. If previously in answer[i+j] = 4 then 81 + 4 = 85
                answer[i+j] += digit;
                // Then answer[i+j+1] = 8
                answer[i+j+1] += answer[i+j] / 10;
                // Then answer[i+j] = 5
                answer[i+j] = answer[i+j] % 10;    
            }
        }
        // Now again reverse the answer 
        reverse(answer.begin(), answer.end());
        // suppose if we have 10 * 10 = 100 but there will be a leading zero because the space is allocated to 4 digits so it is best practise to remove the leading zero
        int idx = 0;
        while(idx < answer.size() && answer[idx] == 0) {
            idx++;
        }
        // Now convert the array to string
        string result;
        for(int i=idx; i<answer.size(); i++) {
            result += to_string(answer[i]);
        }

        // Return the formed result
        return result;
    }
};
