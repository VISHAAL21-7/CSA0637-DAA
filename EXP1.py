#EXP1
def first_palindrome(words):
    for word in words:
        if word == word[::-1]:
            return word
    return "No palindromes found!"

# Test
print(first_palindrome(["abc","car","racecar","cool"])) 
