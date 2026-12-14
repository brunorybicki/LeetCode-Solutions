class Solution {
public:
    int maxDepth(string s) {
        int depth = 0, deepest = 0;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '(') {
                depth++;
            } else if (s[i] == ')') {
                depth--;
            }

            if (depth > deepest) {
                deepest = depth;
            }
        }

        return deepest;
    }
};
