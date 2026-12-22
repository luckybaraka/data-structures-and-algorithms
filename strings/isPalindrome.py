def isPalindrome(name: str) -> bool:
    left = 0
    right = len(name) - 1

    while left < right:
        if name[left] != name[right]:
            return False
        left = left + 1
        right = right - 1
    return True
##we could also do this:
## def isPalindrome(name: str) -> bool:
##     return name == name[::-1]


print(isPalindrome("racecar"))

