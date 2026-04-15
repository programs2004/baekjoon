#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

char str[21];

int next(int pos, int n)
{
    if (isupper(str[pos]))
        return pos + 1;
    int num = str[pos] - '0' + pos;
    if (num >= n)
        return pos + 1;
    return num;
}

int dfs(int pos, int n)
{
    if (pos >= n || str[pos] == '0')
        return 0;

    int num = dfs(next(pos, n), n);
    if (isdigit(str[pos]))
        str[pos] = str[pos] - 1;
    else
        str[pos] = num % 10 + '0';

    return num + 1;
}

bool read(int *n)
{
    scanf("%s", str);
    if (!strcmp(str, "ENDOFINPUT"))
        return false;
    scanf("%d %s END", n, str);
    return true;
}

int main(void)
{
    int N;
    while (read(&N)) {
        dfs(0, N);
        printf("%s\n", str);
    }
}
