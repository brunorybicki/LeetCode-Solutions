class Solution:
    def maxDepth(self, s: str) -> int:
        depth, deepest = 0, 0

        for i in range(len(s)):
            if s[i] == '(':
                depth += 1
            elif s[i] == ')':
                depth -= 1

            if depth > deepest:
                deepest = depth

        return deepest
