class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        vector<int> alphabet(26);
        int count = 0;

        for (int i = 0; i < allowed.size(); i++) {
            alphabet[allowed[i] - 'a'] = 1;
        }

        for (int i = 0; i < words.size(); i++) {
            int match = 1;

            for (int j = 0; j < words[i].size(); j++) {
                if (alphabet[words[i][j] - 'a'] == 0) {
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
