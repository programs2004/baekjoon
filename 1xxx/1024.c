#include <stdio.h>

int main(void)
{
    int N, L;
    scanf("%d %d", &N, &L);

    for (int i = L; i <= 100; i++) {
        int tmp = N - i * (i - 1) / 2;

        if (tmp / i >= 0 && tmp % i == 0) {
            for (int j = 0; j < i; j++)
                printf("%d ", tmp / i + j);

            return 0;
        }
    }

    printf("-1");
}
