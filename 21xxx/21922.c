#include <ctype.h>
#include <stdio.h>

int n, m;
long dp[2000][32];
char arr[2000][2000];

int dr[] = {-1, 0, 1, 0};
int dc[] = {0, -1, 0, 1};

void dfs(int r, int c, int d)
{
    while (r >= 0 && c >= 0 && r < n && c < m) {
        dp[r][c >> 6] |= 1L << (c & 63);

        int num = arr[r][c];
        if (num == 1 || num == 2) {
            if (d % 2 == num % 2)
                break;
        } else if (num == 3) {
            d = 3 - d;
        } else if (num == 4) {
            d ^= 1;
        } else if (num == 9) {
            break;
        }

        r += dr[d];
        c += dc[d];
    }
}

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

int main(void)
{
    n = scan();
    m = scan();

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            arr[i][j] = scan();

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] < 9)
                continue;

            dp[i][j >> 6] |= 1L << (j & 63);
            dfs(i - 1, j, 0);
            dfs(i, j - 1, 1);
            dfs(i + 1, j, 2);
            dfs(i, j + 1, 3);
        }
    }

    int sum = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < 32; j++)
            sum += __builtin_popcountl(dp[i][j]);

    printf("%d", sum);
}
