class Solution {
public:
    int countAsterisks(string s) {
        int count = 0, inside = 0;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '|') {
                if (inside == 0) {
                    inside = 1;
                } else {
                    inside = 0;
                }
            } else if (s[i] == '*' && inside == 0) {
                count++;
            }
        }

        return count;
    }
};
