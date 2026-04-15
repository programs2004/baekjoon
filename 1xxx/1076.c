#include <stdio.h>
#include <string.h>

char str[3][7];

char *map[] = {"black", "brown", "red", "orange", "yellow", "green", "blue", "violet", "grey", "white"};

int find(int idx)
{
    for (int i = 0; i < 10; i++)
        if (!strcmp(str[idx], map[i]))
            return i;
}

int main(void)
{
    for (int i = 0; i < 3; i++)
        scanf("%s", str[i]);

    long num = find(0) * 10 + find(1);
    for (int i = find(2); i--; num *= 10)
        ;

    printf("%ld", num);
}
