#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

int arr[100000];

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

int compare(const void *pa, const void *pb)
{
    int a = *(int *)pa;
    int b = *(int *)pb;
    return a - b;
}

int solve(int n)
{
    if (arr[0] > 0)
        return 0;
    if (n == 1)
        return 1;

    for (int i = 0; i < n; i++)
        if (arr[i] != i)
            return i + 2;

    return n + 2;
}

int main(void)
{
    int n = scan();
    for (int i = 0; i < n; i++)
        arr[i] = scan();

    qsort(arr, n, sizeof(int), compare);

    int m = 1;
    for (int i = 1; i < n; i++)
        if (arr[m - 1] != arr[i])
            arr[m++] = arr[i];

    printf("%d", solve(m));
}
