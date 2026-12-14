class Solution {
    public int prefixCount(String[] words, String pref) {
        int count = 0;

        for (int i = 0; i < words.length; i++) {
            int match = 1;

            for (int j = 0; j < pref.length(); j++) {
                if (j >= words[i].length() || words[i].charAt(j) != pref.charAt(j)) {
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
}
