class Solution {
public:
    string replaceDigits(string s) {
        string result = s;

        for (int i = 1; i < s.size(); i += 2) {
            result[i] = s[i - 1] + (s[i] - '0');
        }

        return result;
    }
};
