#include <stdio.h>

int main(void)
{
    int N;
    scanf("%d", &N);

    printf("%d\n", N > 1 ? (N - 1) * (N * 2 - 1) + 3 : 1);
    if (N > 1)
        printf("2 -1\n");

    for (int i = 1; i < N; i++) {
        printf("%d 0\n", i);

        for (int j = 1; j <= N; j++) {
            if (i == j) {
                printf("%d %d\n", j + 1, i);
                printf("%d -%d\n", j, i + 1);
            } else if (i + 1 != j) {
                printf("%d %d\n", j, i);
                printf("%d -%d\n", j, i + 1);
            }
        }
    }

    printf("%d 0\n", N);
    if (N > 1)
        printf("1 %d\n", N);
}
