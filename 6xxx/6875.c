#include <stdbool.h>
#include <stdio.h>
#include <string.h>

char str[1024];

bool solve(int s, int e);

bool check(int s, int e)
{
    if (str[s] == 'B' && str[e] == 'S')
        return solve(s + 1, e - 1);

    return (s == e) && (str[s] == 'A');
}

bool solve(int s, int e)
{
    for (int i = s; i <= e; i++)
        if (str[i] == 'N' && solve(s, i - 1) && solve(i + 1, e))
            return true;

    return check(s, e);
}

int main(void)
{
    while (scanf("%s", str), strcmp(str, "X"))
        puts(solve(0, strlen(str) - 1) ? "YES" : "NO");
}
