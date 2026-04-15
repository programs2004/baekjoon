#include <stdio.h>
#include <stdlib.h>

long arr[1023];

int compare(long *x, long *y)
{
    return *x - *y;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 1; i < 1024; i++) {
        long num = 0;

        for (int j = 9; j >= 0; j--)
            if ((i >> j) & 1)
                num = num * 10 + j;

        arr[i - 1] = num;
    }

    qsort(arr, 1023, sizeof(long), compare);

    printf("%ld", N < 1024 ? arr[N - 1] : -1);
}
