#include <stdbool.h>
#include <stdio.h>

int i, S, x, y, dx, dy;

bool check(void)
{
    if (x % S == 0)
        return false;
    if (y % S == 0)
        return false;

    int r = x / S;
    int c = y / S;
    return r + c & 1;
}

int main(void)
{
    while (scanf("%d %d %d %d %d", &S, &x, &y, &dx, &dy), S != 0) {
        for (i = 0; i < 2000; i++) {
            if (check())
                break;
            x += dx;
            y += dy;
        }

        if (i < 2000)
            printf("After %d jumps the flea lands at (%d, %d).\n", i, x, y);
        else
            printf("The flea cannot escape from black squares.\n");
    }
}
