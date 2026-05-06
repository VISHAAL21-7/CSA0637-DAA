def findPaths(m, n, N, i, j):
    
    memo = {}
    
    def dfs(x, y, steps):
        if x < 0 or x >= m or y < 0 or y >= n:
            return 1  # Out of boundary
        if steps == 0:
            return 0  # No steps left but still inside
        if (x, y, steps) in memo:
            return memo[(x, y, steps)]
        
        # Move in 4 directions
        total = 0
        for dx, dy in [(0, 1), (0, -1), (1, 0), (-1, 0)]:
            total += dfs(x + dx, y + dy, steps - 1)
        
        memo[(x, y, steps)] = total
        return total
    
    return dfs(i, j, N)

# Test
print(findPaths(2, 2, 2, 0, 0))  # 6
print(findPaths(1, 3, 3, 0, 1))  # 12
