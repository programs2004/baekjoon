#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int pos[6];
char str[101];

bool check(int x, int y)
{
    int lenA = pos[x + 1] - pos[x];
    int lenB = pos[y + 1] - pos[y];
    if (lenA != lenB)
        return false;

    return !strncmp(&str[pos[x]], &str[pos[y]], lenA);
}

bool valid(int k)
{
    for (int i = 0; i < k; i++)
        for (int j = i + 1; j < k; j++)
            if (check(i, j))
                return false;

    return true;
}

bool dfs(int idx, int n, int k)
{
    pos[n] = idx;
    if (n == k - 1)
        return valid(k);

    for (int i = idx + 1; str[i]; i++)
        if (dfs(i, n + 1, k))
            return true;

    return false;
}

void solve(void)
{
    int K;
    scanf("%s %d", str, &K);

    pos[K] = strlen(str);

    if (dfs(0, 0, K)) {
        puts("YES");
        for (int i = 0; i < K; i++) {
            for (int j = pos[i]; j < pos[i + 1]; j++)
                putchar(str[j]);
            puts("");
        }
    } else {
        puts("NO");
    }
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
