#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

int arr[100000];

int count(int num)
{
    if (!num)
        return 10;

    int mul = 1;
    while (num > 0) {
        mul *= 10;
        num /= 10;
    }

    return mul;
}

int compare(const void *pa, const void *pb)
{
    long a = *(int *)pa;
    long b = *(int *)pb;

    long c = a * count(b) + b;
    long d = b * count(a) + a;
    return (c < d) - (c > d);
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
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
}
