#include <stdio.h>
#include <stdlib.h>

int len[3];
int arr[3][1000];

int compare(int *x, int *y)
{
    return *x - *y;
}

int main(void)
{
    long a, b, c;
    scanf("%ld %ld %ld", &a, &b, &c);

    for (int i = 0; i < 3; i++) {
        scanf("%d", &len[i]);
        for (int j = 0; j < len[i]; j++)
            scanf("%d", &arr[i][j]);
    }

    for (int i = 0; i < 3; i++)
        qsort(arr[i], len[i], sizeof(int), compare);

    long max = (a * arr[0][len[0] - 1] + b * arr[1][len[1] - 1] + c * arr[2][len[2] - 1]) / 2;

    int cnt = 0;
    for (int i = 0; i < len[0]; i++) {
        for (int j = 0; j < len[1]; j++) {
            for (int k = 0; k < len[2]; k++) {
                long tmp = a * arr[0][i] + b * arr[1][j] + c * arr[2][k];
                if (tmp > max)
                    cnt++;
            }
        }
    }

    printf("%d", cnt);
}
