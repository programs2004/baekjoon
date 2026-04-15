#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char a[3], b[3];
    scanf("%s %s", a, b);

    int x = abs(a[0] - b[0]);
    int y = abs(a[1] - b[1]);
    printf("%d %d", x < y ? x : y, x > y ? x : y);
}
