class Solution:
    def isPalindrome(self, s: str) -> bool:

        s = s.lower()

        k = ""

        for char in s:
            if char.isalnum():
                k += char

        arr = list(k)

        arr.reverse()

        rev = "".join(arr)

        return k == rev