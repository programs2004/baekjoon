#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    char arr[n];
    for (int i = 0; i < n; i++)
        scanf(" %c", &arr[i]);

    char c;
    scanf(" %c", &c);

    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += (arr[i] == c);

    printf("%d", sum);
}
