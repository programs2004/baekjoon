#include <stdio.h>

void solve(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N / 2; i++)
        printf("1");
    if (N & 1)
        printf("%d", N / 2 % 2 * 2);
    for (int i = 0; i < N / 2; i++)
        printf("1");
    printf("\n");
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
