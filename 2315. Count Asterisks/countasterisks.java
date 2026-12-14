class Solution {
    public int countAsterisks(String s) {
        int count = 0, inside = 0;

        for (int i = 0; i < s.length(); i++) {
            if (s.charAt(i) == '|') {
                if (inside == 0) {
                    inside = 1;
                } else {
                    inside = 0;
                }
            } else if (s.charAt(i) == '*' && inside == 0) {
                count++;
            }
        }

        return count;
    }
}
