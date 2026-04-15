#include <stdio.h>

int arr[1000];

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int sum = 0;
    for (int i = 0; i < n; i++) {
        int a, b;
        scanf("%d %d", &a, &b);

        if (arr[i] && b > a)
            sum += b - a;
    }

    printf("%d", sum);
}
