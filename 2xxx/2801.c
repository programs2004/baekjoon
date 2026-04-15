#include <math.h>
#include <stdio.h>

int main(void)
{
    int N;
    scanf("%d", &N);

    N = ceil(sqrt(N * 2 - 7 / 4.0) - 0.5);
    printf("%d\n", N);

    for (int i = 0; i < N; i++)
        printf("%d -5000 -5000 %d\n", 5000 - i, i - 4999);
}
