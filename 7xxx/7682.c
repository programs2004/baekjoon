#include <stdbool.h>
#include <stdio.h>
#include <string.h>

char str[10];

char get(int x, int y)
{
    return str[x * 3 + y];
}

bool check(char val)
{
    for (int i = 0; i < 3; i++) {
        if (get(0, i) == val && get(1, i) == val && get(2, i) == val)
            return true;
        if (get(i, 0) == val && get(i, 1) == val && get(i, 2) == val)
            return true;
    }

    if (get(0, 0) == val && get(1, 1) == val && get(2, 2) == val)
        return true;
    if (get(0, 2) == val && get(1, 1) == val && get(2, 0) == val)
        return true;

    return false;
}

void solve(void)
{
    int X = 0;
    int O = 0;

    for (int i = 0; i < 9; i++) {
        if (str[i] == 'X')
            X++;
        if (str[i] == 'O')
            O++;
    }

    bool isX = check('X');
    bool isO = check('O');

    if (isX && !isO && X == O + 1)
        puts("valid");
    else if (!isX && isO && X == O)
        puts("valid");
    else if (!isX && !isO && X == 5 && O == 4)
        puts("valid");
    else
        puts("invalid");
}

int main(void)
{
    while (scanf("%s", str), strcmp(str, "end"))
        solve();
}
