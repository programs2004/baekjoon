#include <stdio.h>

int main(void)
{
    char str[11];
    scanf("%s", str);

    int sum = 0;
    for (int i = 0; i < 10; i++)
        sum += ("SciComLove"[i] != str[i]);

    printf("%d", sum);
}
