#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int sum = 0;
    for (int i = 1; i <= 500; i++) {
        for (int j = 1; j <= i; j++) {
            int d = i * i - j * j;
            sum += (d == n);
        }
    }

    printf("%d", sum);
}
