#include <stdio.h>
#include <string.h>

int len[9];
char str[9][11];

int min(int a, int b)
{
    return a < b ? a : b;
}

int dfs(int bit, int n)
{
    static char tmp[83];

    int m = strlen(tmp);
    if (bit + 1 == 1 << n)
        return m;

    int res = 1e6;
    for (int i = 0; i < n; i++) {
        if (bit >> i & 1)
            continue;

        int k = min(m, len[i]);
        while (strncmp(&tmp[m - k], str[i], k))
            k--;

        strcpy(&tmp[m - k], str[i]);
        res = min(res, dfs(bit | 1 << i, n));
    }

    return res;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%s", str[i]);
        len[i] = strlen(str[i]);
    }

    printf("%d", dfs(0, n));
}
