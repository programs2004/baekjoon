#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    char a[101], b[101];
    scanf("%s %s", a, b);

    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += (a[i] != b[i]);

    printf("%d", sum);
}
