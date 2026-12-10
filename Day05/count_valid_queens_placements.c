/*
** EPITECH PROJECT, 2026
** The n queens
** File description:
** Explore the number of possible ways to place n queens on a n*n chessboard
*/

static void lock_col(int n, int col, char board[n][n])
{
    for (int i = 0; i < n; i++)
        if (board[i][col] == ' ')
            board[i][col] = '*';
}

static void lock_diagonal(int n, int line, int col, char board[n][n])
{
    for (int i = 1; i < n; i++) {
        if (col + i < n && line + i < n && board[line + i][col + i] == ' ')
            board[line + i][col + i] = '*';
        if (col + i < n && line - i >= 0 && board[line - i][col + i] == ' ')
            board[line - i][col + i] = '*';
        if (col - i >= 0 && line + i < n && board[line + i][col - i] == ' ')
            board[line + i][col - i] = '*';
        if (col - i >= 0 && line - i >= 0 && board[line - i][col - i] == ' ')
            board[line - i][col - i] = '*';
    }
}

static int count_queens(int n, char board[n][n])
{
    int c = 0;

    for (int y = 0; y < n; y++)
        for (int x = 0; x < n; x++)
            c += board[y][x] == 'X' ? 1 : 0;
    return c;
}

static void copy(int n, char arr1[n][n], char arr2[n][n])
{
    for (int y = 0; y < n; y++)
        for (int x = 0; x < n; x++)
            arr2[y][x] = arr1[y][x];
}

static int place_queens(int n, int line, char board[n][n])
{
    int c = 0;
    char board2[n][n];

    if (line + 1 > n && count_queens(n, board) == n)
        return 1;
    for (int i = 0; i < n; i++) {
        copy(n, board, board2);
        if (board2[line][i] == ' ') {
            board2[line][i] = 'X';
            lock_col(n, i, board2);
            lock_diagonal(n, line, i, board2);
            c += place_queens(n, line + 1, board2);
        }
    }
    return c;
}

static void init_board(int n, char board[n][n])
{
    for (int x = 0; x < n; x++)
        for (int y = 0; y < n; y++)
            board[x][y] = ' ';
}

int count_valid_queens_placements(int n)
{
    int c = 0;
    char board[n][n];

    if (n <= 0)
        return 0;
    if (n == 1)
        return 1;
    init_board(n, board);
    return place_queens(n, 0, board);
}
