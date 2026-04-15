#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

long arr[40000];

bool check(int n)
{
    for (int i = 0; i < n - 1; i++)
        if (arr[i] == arr[i + 1])
            return false;

    return true;
}

int read(void)
{
    char c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

int compare(long *x, long *y)
{
    return (*x > *y) - (*x < *y);
}

int main(void)
{
    int N = read();
    int M = read();

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N / 2; j++)
            read();
        for (int j = 0; j < N / 2; j++)
            arr[read() - 1] |= 1L << i;
    }

    qsort(arr, N, sizeof(long), compare);
    puts(check(N) ? "TAK" : "NIE");
}
