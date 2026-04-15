#include <stdio.h>

int main(void)
{
    int N, F;
    scanf("%d %d", &N, &F);

    N -= N % 100;

    int num = 0;
    while ((N + num) % F && num < 100)
        num++;

    printf("%02d", num);
}
