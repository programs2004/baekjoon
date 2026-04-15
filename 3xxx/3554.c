#include <stdio.h>

int arr[50000];

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int m;
    scanf("%d", &m);

    for (int i = 0; i < m; i++) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);

        if (a == 1) {
            for (int j = b - 1; j < c; j++)
                arr[j] = (arr[j] * arr[j]) % 2010;
        } else {
            long sum = 0;
            for (int j = b - 1; j < c; j++)
                sum += arr[j];

            printf("%ld\n", sum);
        }
    }
}
