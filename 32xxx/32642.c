#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    long cur = 0;
    long sum = 0;

    for (int i = 0; i < n; i++) {
        int num;
        scanf("%d", &num);

        cur += num - !num;
        sum += cur;
    }

    printf("%ld", sum);
}
