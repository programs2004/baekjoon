#include <ctype.h>
#include <stdio.h>

long n, k;
int arr[1000000];

long min(long a, long b)
{
    return a < b ? a : b;
}

int check(long x)
{
    long sum = x * (x + 1) / 2;
    for (int i = 0; i < n - 1; i++) {
        long cur = min(arr[i + 1] - arr[i], x);
        sum += cur * x - cur * (cur - 1) / 2;
    }
    return sum < k;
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
    scanf("%ld %ld", &n, &k);
    for (int i = 0; i < n; i++)
        arr[i] = scan();

    long lo = 0;
    long hi = 2e9;

    while (lo + 1 < hi) {
        long mid = (lo + hi) / 2;
        if (check(mid))
            lo = mid;
        else
            hi = mid;
    }

    printf("%ld", hi);
}
