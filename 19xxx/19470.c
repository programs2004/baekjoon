#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>

int arr[100000];

int compare(const void *pa, const void *pb)
{
    int a = *(int *)pa;
    int b = *(int *)pb;
    return a - b;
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

int main(void)
{
    int N = read();
    int C = read();

    for (int i = 0; i < N; i++) {
        arr[i] = read();
        read();
        read();
    }

    int Q = read();
    qsort(arr, N, sizeof(int), compare);

    while (Q--) {
        int T = read();
        int K = read();
        printf("%.3f\n", sqrt(C * 2.0 * T + pow(arr[K - 1], 2)));
    }
}
