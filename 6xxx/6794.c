#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int sum = 0;
    for (int i = 0; i <= 5; i++) {
        for (int j = 0; j <= i; j++) {
            sum += (i + j == n);
        }
    }

    printf("%d", sum);
}
