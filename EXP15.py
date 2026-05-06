def large_group_positions(s):
    """
    Find intervals of consecutive groups with 3 or more characters
    """
    result = []
    start = 0
    
    for i in range(1, len(s) + 1):
        if i == len(s) or s[i] != s[start]:
            if i - start >= 3:
                result.append([start, i - 1])
            start = i
    
    return result

# Test
print(large_group_positions("abbxxxxzzy"))  # [[3, 6]]
print(large_group_positions("abc"))          # []

