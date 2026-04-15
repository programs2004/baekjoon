#include <stdio.h>
#include <string.h>

int M, N;

void slide(int board[][20])
{
    for (int i = 0; i < N; i++) {
        int tmp[20] = {0};
        for (int j = 0, k = 0; j < N; j++) {
            if (board[i][j] != 0) {
                if (tmp[k] == 0)
                    tmp[k] = board[i][j];
                else if (tmp[k] == board[i][j])
                    tmp[k++] *= 2;
                else
                    tmp[++k] = board[i][j];
            }
        }
        memcpy(board[i], tmp, sizeof(tmp));
    }
}

void rotate(int board[][20])
{
    int b[20][20];
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            b[i][j] = board[N - 1 - j][i];
    memcpy(board, b, sizeof b);
}

void dfs(int board[][20], int c)
{
    int b[20][20];
    if (c == 5) {
        for (int i = 0; i < N; i++)
            for (int j = 0; j < N; j++)
                if (M < board[i][j])
                    M = board[i][j];
    } else {
        for (int k = 0; k < 4; k++) {
            memcpy(b, board, sizeof b);
            slide(b);
            dfs(b, c + 1);
            rotate(board);
        }
    }
}

int main(void)
{
    int board[20][20];
    scanf("%d", &N);
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            scanf("%d", &board[i][j]);
    dfs(board, 0);
    printf("%d", M);
}
