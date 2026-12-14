class Solution:
    def interpret(self, command: str) -> str:
        result = ""

        for i in range(len(command)):
            if command[i] == 'G' or command[i] == 'a' or command[i] == 'l':
                result += command[i]
            elif command[i] == '(' and command[i + 1] == ')':
                result += 'o'

        return result
