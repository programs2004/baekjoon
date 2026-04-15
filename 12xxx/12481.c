#include <math.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

char str[61];

bool check(void)
{
    long num = strtol(str, NULL, 2);
    long root = sqrt(num);
    return num == root * root;
}

bool dfs(int idx)
{
    if (!str[idx])
        return check();
    if (str[idx] != '?')
        return dfs(idx + 1);

    str[idx] = '0';
    if (dfs(idx + 1))
        return true;

    str[idx] = '1';
    if (dfs(idx + 1))
        return true;

    str[idx] = '?';
    return false;
}

int main(void)
{
    int T;
    scanf("%d", &T);

    for (int i = 1; i <= T; i++) {
        scanf("%s", str);
        dfs(0);
        printf("Case #%d: %s\n", i, str);
    }
}
