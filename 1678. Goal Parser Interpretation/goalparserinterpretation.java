class Solution {
    public String interpret(String command) {
        StringBuilder result = new StringBuilder();

        for (int i = 0; i < command.length(); i++) {
            if (command.charAt(i) == 'G' || command.charAt(i) == 'a' || command.charAt(i) == 'l') {
                result.append(command.charAt(i));
            } else if (command.charAt(i) == '(' && command.charAt(i + 1) == ')') {
                result.append('o');
            }
        }

        return result.toString();
    }
}
