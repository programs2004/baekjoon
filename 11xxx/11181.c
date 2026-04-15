#include <stdio.h>
#include <stdlib.h>

int len;
int arr[65534];

int reverse(int num)
{
    int rev = 0;
    while (num > 0) {
        rev <<= 1;
        rev |= num & 1;
        num >>= 1;
    }
    return rev;
}

int compare(int *x, int *y)
{
    return *x - *y;
}

int main(void)
{
    for (int i = 1; i <= 30; i++) {
        int t = (i + 1) / 2;
        for (int j = 1 << (t - 1); j < 1 << t; j++) {
            int bit = j << i / 2;
            bit |= reverse(bit);
            arr[len++] = bit;
        }
    }

    qsort(arr, len, sizeof(int), compare);

    int M;
    scanf("%d", &M);
    printf("%d", arr[M - 1]);
}
