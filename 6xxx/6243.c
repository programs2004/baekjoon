#include <stdio.h>
#include <string.h>

int main(void)
{
    char c, str[256];

    long sum = 0;
    while (scanf("%s", str), *str != '#') {
        if (*str == '0') {
            printf("%ld\n", sum);
            sum = 0;
            continue;
        }

        int num;
        scanf("%*s %d %c", &num, &c);

        if (c == 'F')
            sum += num * 2;
        else if (c == 'B')
            sum += num * 1.5 + 0.5;
        else if (num > 500)
            sum += num;
        else
            sum += 500;
    }
}
