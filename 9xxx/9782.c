#include <stdio.h>

int arr[100];

int main(void)
{
    int n;
    for (int i = 1; scanf("%d", &n), n > 0; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &arr[j]);
        }

        printf("Case %d: ", i);

        if (n & 1)
            printf("%d.0\n", arr[n / 2]);
        else
            printf("%.1f\n", (arr[n / 2] + arr[n / 2 - 1]) / 2.0);
    }
}
