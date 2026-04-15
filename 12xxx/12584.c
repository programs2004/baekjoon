#include <stdbool.h>
#include <stdio.h>

int T, N, K;
char arr[50][51];

char *str[] = {"Neither", "Blue", "Red", "Both"};

bool row(int r, int c, char val)
{
    for (int i = r; i < r + K; i++)
        if (i >= N || arr[i][c] != val)
            return false;
    return true;
}

bool col(int r, int c, char val)
{
    for (int i = c; i < c + K; i++)
        if (i >= N || arr[r][i] != val)
            return false;
    return true;
}

bool across1(int r, int c, char val)
{
    for (int i = 0; i < K; i++)
        if (r + i >= N || c + i >= N || arr[r + i][c + i] != val)
            return false;
    return true;
}

bool across2(int r, int c, char val)
{
    for (int i = 0; i < K; i++)
        if (r + i >= N || c - i < 0 || arr[r + i][c - i] != val)
            return false;
    return true;
}

bool check(char val)
{
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (row(i, j, val))
                return true;
            if (col(i, j, val))
                return true;
            if (across1(i, j, val))
                return true;
            if (across2(i, j, val))
                return true;
        }
    }
    return false;
}

void solve(int num)
{
    scanf("%d %d", &N, &K);
    for (int i = 0; i < N; i++)
        scanf("%s", arr[i]);

    for (int i = 0; i < N; i++) {
        for (int j = N - 1; j >= 0; j--) {
            int k = j;
            while (k + 1 < N && arr[i][k + 1] == '.')
                k++;

            char temp = arr[i][j];
            arr[i][j] = arr[i][k];
            arr[i][k] = temp;
        }
    }

    int idx = check('R') << 1 | check('B');
    printf("Case #%d: %s\n", num, str[idx]);
}

int main(void)
{
    scanf("%d", &T);
    for (int i = 1; i <= T; i++)
        solve(i);
}
