class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int count = 0;

        for (int i = 0; i < words.size(); i++) {
            int match = 1;

            for (int j = 0; j < pref.size(); j++) {
                if (j >= words[i].size() || words[i][j] != pref[j]) {
                    match = 0;
                    break;
                }
            }

            if (match == 1) {
                count++;
            }
        }

        return count;
    }
};
