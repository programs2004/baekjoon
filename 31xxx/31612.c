#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    char s[101];
    scanf("%s", s);

    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += s[i] == 'o' ? 1 : 2;

    printf("%d", sum);
}
