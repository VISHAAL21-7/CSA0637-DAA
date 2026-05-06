def climb_stairs(n):
    """
    Number of distinct ways to climb n steps using 1 or 2 steps at a time
    """
    if n <= 2:
        return n
    
    prev2, prev1 = 1, 2
    for i in range(3, n + 1):
        curr = prev1 + prev2
        prev2, prev1 = prev1, curr
    
    return prev1

# Test
print(climb_stairs(4))  # 5
print(climb_stairs(3))  # 3
