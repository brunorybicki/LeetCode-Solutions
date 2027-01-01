class Solution:
    def countConsistentStrings(self, allowed: str, words: List[str]) -> int:
        alphabet = [0] * 26
        count = 0

        for i in range(len(allowed)):
            alphabet[ord(allowed[i]) - ord('a')] = 1

        for i in range(len(words)):
            match = 1

            for j in range(len(words[i])):
                if alphabet[ord(words[i][j]) - ord('a')] == 0:
                    match = 0
                    break

            if match == 1:
                count += 1

        return count
