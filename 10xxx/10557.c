#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int len;
char str[32];
char tmp[32];

bool find(int num)
{
    for (int i = 0; i < len; i++)
        if (str[i] == num + '0')
            return true;
    return false;
}

bool check(void)
{
    for (int i = 0; i < len - 1; i++) {
        if (i > 0 && isdigit(tmp[i - 1]))
            continue;
        if (tmp[i] == '0' && isdigit(tmp[i + 1]))
            return false;
    }
    return true;
}

bool eval(int num)
{
    strcpy(tmp, str);

    for (int i = 0; i < len; i++) {
        if (tmp[i] == '?')
            tmp[i] = num + '0';
        else
            tmp[i] = tmp[i];
    }

    if (!num && !check())
        return false;

    char op;
    int a, b, c;
    sscanf(tmp, "%d%c%d=%d", &a, &op, &b, &c);

    if (op == '+')
        return a + b == c;
    if (op == '-')
        return a - b == c;
    return a * b == c;
}

int solve(void)
{
    for (int i = 0; i < 10; i++)
        if (!find(i) && eval(i))
            return i;
    return -1;
}

int main(void)
{
    int T;
    scanf("%d", &T);

    while (T--) {
        scanf("%s", str);
        len = strlen(str);
        printf("%d\n", solve());
    }
}
