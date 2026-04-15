#include <stdio.h>

char str[11];

long lpow(int a, int b)
{
    long mul = 1;
    while (b--)
        mul *= a;
    return mul;
}

int main(void)
{
    int n;
    scanf("%d %s", &n, str);

    long sum = 0;
    for (int i = 0; str[i]; i++) {
        sum++;
        for (int j = 0; j < n - i; j++)
            sum += (str[i] - 'a') * lpow(26, j);
    }

    printf("%ld", sum);
}
