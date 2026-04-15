#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int m, n;
int seq[5];
char str[20][11];

void dfs(int idx, int mask)
{
    if (idx == m) {
        for (int i = 0; i < m; i++)
            puts(str[seq[i]]);
        exit(0);
    }

    for (int i = 0, j; i < n; i++) {
        if (mask >> i & 1)
            continue;

        for (j = 0; j < idx; j++)
            if (str[i][j] != str[seq[j]][idx])
                break;

        if (j == idx) {
            seq[idx] = i;
            dfs(idx + 1, mask | (1 << i));
        }
    }
}

int main(void)
{
    scanf("%d%d", &m, &n);

    for (int i = 0; i < n; ++i)
        scanf("%s", str[i]);
    qsort(str, n, sizeof(*str), strcmp);

    dfs(0, 0);
    puts("NONE");
}
