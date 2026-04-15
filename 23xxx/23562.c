#include <stdio.h>
#include <string.h>

int n, m, a, b;
char str[20][21];
char tmp[20][21];

int cost(int r, int c, int k)
{
    memset(tmp, '.', sizeof(tmp));

    for (int i = 0; i < k * 3; i++)
        for (int j = 0; j < k * 3; j++)
            tmp[r + i][c + j] = '#';

    for (int i = k; i < k * 2; i++)
        for (int j = k; j < k * 3; j++)
            tmp[r + i][c + j] = '.';

    int sum = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (str[i][j] == tmp[i][j])
                continue;

            if (str[i][j] == '.')
                sum += a;
            else
                sum += b;
        }
    }

    return sum;
}

int main(void)
{
    scanf("%d %d %d %d", &n, &m, &a, &b);
    for (int i = 0; i < n; i++)
        scanf("%s", str[i]);

    int min = 1e6;
    for (int k = 1; k <= 6; k++) {
        for (int i = 0; i + k * 3 <= n; i++) {
            for (int j = 0; j + k * 3 <= m; j++) {
                int num = cost(i, j, k);
                if (min > num)
                    min = num;
            }
        }
    }

    printf("%d", min);
}
