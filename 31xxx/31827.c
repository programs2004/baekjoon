#include <stdio.h>

int is_prime(int num)
{
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    for (int i = 1; m > 0; i++) {
        if (is_prime(n * i + 1)) {
            m--;
            printf("%d ", n * i + 1);
        }
    }
}
