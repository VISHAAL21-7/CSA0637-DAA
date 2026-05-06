def unique_paths(m, n):
    """
    Number of unique paths from top-left to bottom-right in m×n grid
    Moving only down or right
    """
    # Using combinatorial formula: C(m+n-2, m-1)
    from math import comb
    return comb(m + n - 2, m - 1)

# Test
print(unique_paths(7, 3))  # 28
print(unique_paths(3, 2))  # 3
