class Solution {
public:
    int scoreOfString(string s) {
        int score = 0;

        for (int i = 0; i < s.size() - 1; i++) {
            int difference = s[i] - s[i + 1];

            if (difference < 0) {
                difference = -difference;
            }

            score += difference;
        }

        return score;
    }
};
