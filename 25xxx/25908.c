#include <stdio.h>

int count(int n)
{
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        if (i & 1)
            sum -= n / i;
        else
            sum += n / i;
    }
    return sum;
}

int main(void)
{
    int S, T;
    scanf("%d %d", &S, &T);
    printf("%d", count(T) - count(S - 1));
}
