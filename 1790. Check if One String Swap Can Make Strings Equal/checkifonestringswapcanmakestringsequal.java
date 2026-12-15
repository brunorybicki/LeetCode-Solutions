class Solution {
    public boolean areAlmostEqual(String s1, String s2) {
        int count = 0, first = 0, second = 0;

        for (int i = 0; i < s1.length(); i++) {
            if (s1.charAt(i) != s2.charAt(i)) {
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
        } else if (count == 2 && s1.charAt(first) == s2.charAt(second) && s1.charAt(second) == s2.charAt(first)) {
            return true;
        } else {
            return false;
        }
    }
}
