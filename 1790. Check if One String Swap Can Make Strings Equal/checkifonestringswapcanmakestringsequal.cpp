class Solution {
public:
    bool areAlmostEqual(string s1, string s2) {
        int count = 0, first = 0, second = 0;

        for (int i = 0; i < s1.size(); i++) {
            if (s1[i] != s2[i]) {
                if (count == 0) {
                    first = i;
                } else if (count == 1) {
                    second = i;
                }

                count++;
            }
        }

        if (count == 0) {
            return true;
        } else if (count == 2 && s1[first] == s2[second] && s1[second] == s2[first]) {
            return true;
        } else {
            return false;
        }
    }
};
