#include <stdio.h>

int main(void)
{
    int N;
    scanf("%d", &N);

    if (N % 2 == 0 || N % 5 == 0) {
        printf("-1");
        return 0;
    }

    int i, j;
    for (i = j = 1; j % N; i++)
        j = (j * 10 + 1) % N;

    printf("%d", i);
}
