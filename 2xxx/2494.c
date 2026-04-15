#include <stdio.h>

char arr[10001];
char end[10001];
int dp[10001][10];

int min(int x, int y)
{
    return x < y ? x : y;
}

int main(void)
{
    int N;
    scanf("%d %s %s", &N, arr, end);

    for (int i = N - 1; i >= 0; i--) {
        for (int j = 0; j < 10; j++) {
            int cur = (arr[i] + j) % 10;
            int turn = (end[i] - cur + 10) % 10;

            int L = dp[i + 1][(j + turn) % 10] + turn;
            int R = dp[i + 1][j] + 10 - turn;

            dp[i][j] = min(L, R);
        }
    }

    printf("%d\n", dp[0][0]);

    for (int i = 0, j = 0; i < N; i++) {
        int cur = (arr[i] + j) % 10;
        int turn = (end[i] - cur + 10) % 10;

        int L = dp[i + 1][(j + turn) % 10] + turn;
        int R = dp[i + 1][j] + 10 - turn;

        if (L < R)
            j = (j + turn) % 10;
        printf("%d %d\n", i + 1, L < R ? turn : turn - 10);
    }
}
