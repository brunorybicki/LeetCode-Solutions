class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int sum = 0;

        for (int i = 0; i < s.size(); i++) {
            for (int j = 0; j < t.size(); j++) {
                if (s[i] == t[j]) {
                    int difference = i - j;

                    if (difference < 0) {
                        difference = -difference;
                    }

                    sum += difference;
                }
            }
        }

        return sum;
    }
};
