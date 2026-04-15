#include <stdio.h>

int main(void)
{
    int sum = 0;
    for (int i = 0; i < 6; i++) {
        char c;
        scanf("%c\n", &c);
        sum += c & 1;
    }

    if (sum > 4)
        puts("1");
    else if (sum > 2)
        puts("2");
    else if (sum > 0)
        puts("3");
    else
        puts("-1");
}
