#include <stdio.h>

int main(void)
{
    puts("71 1501");

    for (int i = 0; i < 55; i++)
        for (int j = i + 1; j < 55; j++)
            printf("%d %d\n", i, j);

    for (int i = 0; i < 16; i++)
        printf("55 %d\n", i);
}
