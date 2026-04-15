#include <stdio.h>

int main(void)
{
    int N, K;
    scanf("%d %d", &N, &K);

    int num = 0;
    for (int i = 2; i <= N; i++)
        num = (num + K) % i;

    printf("%d", num + 1);
}
