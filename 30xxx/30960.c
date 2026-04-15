#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

int arr[500000];

int min(int a, int b)
{
    return a < b ? a : b;
}

int compare(const void *pa, const void *pb)
{
    int a = *(int *)pa;
    int b = *(int *)pb;
    return a - b;
}

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

int main(void)
{
    int n = scan();
    for (int i = 0; i < n; i++)
        arr[i] = scan();

    qsort(arr, n, sizeof(int), compare);

    int sum = arr[2] - arr[0];
    for (int i = 4; i < n; i += 2)
        sum += arr[i] - arr[i - 1];

    int ans = sum;
    for (int i = 4; i < n; i += 2) {
        sum += arr[i - 1] - arr[i - 2];
        sum -= arr[i - 2] - arr[i - 3];
        ans = min(ans, sum);
    }

    printf("%d", ans);
}
