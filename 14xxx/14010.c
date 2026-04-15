#include <stdbool.h>
#include <stdio.h>
#include <string.h>

char s1[1001], s2[1001];

bool match(int x)
{
    char map1[128] = {0};
    char map2[128] = {0};

    for (int i = 0; s2[i]; i++) {
        char c1 = s1[x + i];
        char c2 = s2[i];

        if (!map1[c1])
            map1[c1] = c2;
        if (!map2[c2])
            map2[c2] = c1;
        if (map1[c1] != c2 || map2[c2] != c1)
            return false;
    }

    return true;
}

int solve(void)
{
    scanf("%s", s2);
    int n = strlen(s2);

    for (int i = 0; s1[n + i - 1]; i++)
        if (match(i))
            return i;

    return -1;
}

int main(void)
{
    int N;
    scanf("%d %s", &N, s1);

    while (N--) {
        int idx = solve();
        printf(idx < 0 ? "-\n" : "%d\n", idx);
    }
}
