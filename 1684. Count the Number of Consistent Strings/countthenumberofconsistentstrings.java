class Solution {
    public int countConsistentStrings(String allowed, String[] words) {
        int[] alphabet = new int[26];
        int count = 0;

        for (int i = 0; i < allowed.length(); i++) {
            alphabet[allowed.charAt(i) - 'a'] = 1;
        }

        for (int i = 0; i < words.length; i++) {
            int match = 1;

            for (int j = 0; j < words[i].length(); j++) {
                if (alphabet[words[i].charAt(j) - 'a'] == 0) {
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
