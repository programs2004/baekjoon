#include <stdio.h>

int arr[500];

int max(int a, int b)
{
    return a > b ? a : b;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int sum = 0;
    for (int i = 0; i < n; i++) {
        int s = 0, e = 0;
        for (int j = i; j < n; j++)
            e = max(e, arr[j]);
        for (int j = i; j >= 0; j--)
            s = max(s, arr[j]);

        sum += min(s, e) - arr[i];
    }

    printf("%d", sum);
}
