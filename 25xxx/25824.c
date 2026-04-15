#include <stdio.h>

int arr[12][12];

int main(void)
{
    for (int i = 0; i < 12; i++)
        for (int j = 0; j < 12; j++)
            scanf("%d", &arr[i][j]);

    int sum = 0;
    for (int i = 0; i < 12; i += 2)
        sum += arr[i][i + 1];

    int min = 1e6;
    for (int i = 0; i < 64; i++) {
        int cur = sum;
        for (int j = 0; j < 5; j++) {
            int k = j + 1;
            int u = j * 2 + (i >> j & 1);
            int v = k * 2 + !(i >> k & 1);
            cur += arr[u][v];
        }
        if (min > cur)
            min = cur;
    }

    printf("%d", min);
}
