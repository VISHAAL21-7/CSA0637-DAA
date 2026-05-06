def champagne_tower(poured, query_row, query_glass):
    """
    Return how full the j-th glass in the i-th row is
    """
    # Create a 2D array to track champagne in each glass
    dp = [[0.0] * (query_row + 2) for _ in range(query_row + 2)]
    dp[0][0] = poured
    
    for i in range(query_row + 1):
        for j in range(i + 1):
            if dp[i][j] > 1:
                excess = dp[i][j] - 1
                dp[i][j] = 1
                dp[i + 1][j] += excess / 2
                dp[i + 1][j + 1] += excess / 2
    
    return min(1.0, dp[query_row][query_glass])

# Test
print(f"{champagne_tower(1, 1, 1):.5f}")  # 0.00000
print(f"{champagne_tower(2, 1, 1):.5f}")  # 0.50000
