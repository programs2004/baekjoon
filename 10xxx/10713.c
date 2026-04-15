#include <ctype.h>
#include <stdio.h>

int arr[100000];

long max(long x, long y)
{
    return x > y ? x : y;
}

long min(long x, long y)
{
    return x < y ? x : y;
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
    int M = read();

    int u, v;
    for (int i = 0; i < M; i++) {
        v = read();
        if (i > 0) {
            arr[min(u, v)]++;
            arr[max(u, v)]--;
        }
        u = v;
    }

    long sum = 0;
    for (int i = 1; i < N; i++) {
        long a = read();
        long b = read();
        arr[i] += arr[i - 1];
        sum += min(a * arr[i], b * arr[i] + read());
    }

    printf("%ld", sum);
}
