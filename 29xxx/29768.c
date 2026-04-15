#include <stdio.h>

int main(void)
{
    int N, K;
    scanf("%d %d", &N, &K);

    for (int i = 0; i < N - K; i++)
        printf("a");
    for (int i = 0; i < K; i++)
        printf("%c", i + 'a');
}
