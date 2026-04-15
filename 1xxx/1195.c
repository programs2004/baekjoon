#include <stdio.h>
#include <string.h>

int l1, l2;
char *p1, *p2;
char s1[101], s2[101];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int solve(int i)
{
    int s = max(i, 0);
    int e = min(l1, l2 + i);

    for (int j = s; j < e; j++)
        if (p1[j] == '2' && p2[j - i] == '2')
            return 1e5;

    return l1 + l2 - (e - s);
}

int main(void)
{
    scanf("%s %s", s1, s2);

    l1 = strlen(p1 = s1);
    l2 = strlen(p2 = s2);

    if (l1 > l2) {
        p1 = s2;
        p2 = s1;

        int t = l1;
        l1 = l2;
        l2 = t;
    }

    int res = l1 + l2;
    for (int i = -l2 + 1; i < l1; i++)
        res = min(res, solve(i));

    printf("%d", res);
}
