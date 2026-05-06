def game_of_life(board):
    """
    Apply Conway's Game of Life rules to the board
    """
    if not board or not board[0]:
        return board
    
    m, n = len(board), len(board[0])
    
    def count_live_neighbors(x, y):
        count = 0
        for dx in [-1, 0, 1]:
            for dy in [-1, 0, 1]:
                if dx == 0 and dy == 0:
                    continue
                nx, ny = x + dx, y + dy
                if 0 <= nx < m and 0 <= ny < n and abs(board[nx][ny]) == 1:
                    count += 1
        return count
    
    # First pass: mark cells that will change
    # 2: was live, will die
    # -1: was dead, will become live
    for i in range(m):
        for j in range(n):
            live_neighbors = count_live_neighbors(i, j)
            
            if board[i][j] == 1:  # Live cell
                if live_neighbors < 2 or live_neighbors > 3:
                    board[i][j] = 2  # Will die
            else:  # Dead cell
                if live_neighbors == 3:
                    board[i][j] = -1  # Will become live
    
    # Second pass: update board
    for i in range(m):
        for j in range(n):
            if board[i][j] == 2:
                board[i][j] = 0
            elif board[i][j] == -1:
                board[i][j] = 1
    
    return board

# Test
board1 = [[0,1,0],[0,0,1],[1,1,1],[0,0,0]]
print(game_of_life(board1))  # [[0,0,0],[1,0,1],[0,1,1],[0,1,0]]

board2 = [[1,1],[1,0]]
print(game_of_life(board2))  # [[1,1],[1,1]]
