#include <ctype.h>
#include <stdio.h>

char arr[2002][2002];

int max(int a, int b)
{
    return a > b ? a : b;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;
    return c;
}

int main(void)
{
    int n, m, k;
    scanf("%d %d %d", &n, &m, &k);

    int cnt = k * 2;
    int a = n, b = 1;
    int c = m, d = 1;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cnt -= arr[i][j] = scan() & 1;
            if (!arr[i][j])
                continue;

            a = min(a, i), b = max(b, i);
            c = min(c, j), d = max(d, j);
        }
    }

    printf("%d\n", cnt);
    if (!cnt)
        return 0;

    int e = k - cnt;
    if (a == b) {
        for (int i = c + e; i <= d - e; i++)
            printf("%d %d\n", a, i);
    } else if (c == d) {
        for (int i = a + e; i <= b - e; i++)
            printf("%d %d\n", i, c);
    } else {
        for (int i = a; i <= b; i++) {
            for (int j = c; j <= d; j++) {
                if (!arr[i][j])
                    continue;

                int x = (arr[i - 1][j] || arr[i + 1][j]);
                int y = (arr[i][j - 1] || arr[i][j + 1]);
                if (x && y) {
                    printf("%d %d\n", i, j);
                    return 0;
                }
            }
        }
    }
}
