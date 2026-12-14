class Solution:
    def prefixCount(self, words: List[str], pref: str) -> int:
        count = 0

        for i in range(len(words)):
            match = 1

            for j in range(len(pref)):
                if j >= len(words[i]) or words[i][j] != pref[j]:
                    match = 0
                    break

            if match == 1:
                count += 1

        return count
