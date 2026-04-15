#include <math.h>
#include <stdio.h>
#include <string.h>

char str[3125][3126];

int row[] = {0, 1, 2, 2, 2, 2, 2, 3, 3, 3, 4, 4};
int col[] = {2, 2, 0, 1, 2, 3, 4, 1, 2, 3, 1, 3};

void dfs(int r, int c, int n)
{
    if (n == 1) {
        str[r][c] = '*';
        return;
    }

    n /= 5;
    for (int i = 0; i < 12; i++) {
        int nr = r + n * row[i];
        int nc = c + n * col[i];
        dfs(nr, nc, n);
    }
}

int main(void)
{
    int n;
    scanf("%d", &n);

    int m = pow(5, n);
    for (int i = 0; i < m; i++)
        memset(str[i], ' ', m);

    dfs(0, 0, m);
    for (int i = 0; i < m; i++)
        puts(str[i]);
}
