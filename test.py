class Solution(object):
    def checkIfValid(self, s):
        i = 0
        for x in s:
            if x == '(':
                i += 1
            else:
                i -= 1
        return i == 0

    def canBeValid(self, s, locked):
        """
        :type s: str
        :type locked: str
        :rtype: bool
        """
        t = 0
        if self.checkIfValid(s):
            return True
        if len(s) % 2 != 0:
            return False

        open_brackets = 0
        closed_brackets = 0
        for i in range(len(s)):
            if s[i] == '(':
                t += 1
                if locked[i] == "0" and i != 0:
                    open_brackets += 1
            else:
                if locked[i] == "0":
                    closed_brackets += 1
                t -= 1

            if t < 0:
                if locked[i] == "0":
                    s = s[0:i] + '(' + s[i + 1:len(s)]
                    t += 2
                    if self.checkIfValid(s):
                        return True
                else:
                    return False

        print(t, open_brackets, closed_brackets)
        return (t % 2 == 0) and ((t < 0 and (t/2) <= closed_brackets) or (t > 0 and (t/2) <= open_brackets))


s = "())(()(()(())()())(())((())(()())((())))))(((((((())(()))))("
locked = "100011110110011011010111100111011101111110000101001101001111"
# print(Solution().canBeValid(s, locked))
i = 0
j = 0
open_brackets = 0
closed_brackets = 0
for x in s:
    if x == "(":
        if locked[j] == "0" and j != 0:
            open_brackets += 1
        i += 1
    else:
        if locked[j] == '0':
            closed_brackets += 1
        i -= 1
    j += 1
print(i, open_brackets, closed_brackets)
print(Solution().checkIfValid(s))
