#include <ctype.h>
#include <stdio.h>

int arr[200000];

int max(int m, int n)
{
    return m > n ? m : n;
}

int gcd(int m, int n)
{
    return n ? gcd(n, m % n) : m;
}

int sum(int s, int e)
{
    int res = 0;
    for (int i = s; i <= e; i++)
        res = gcd(res, arr[i]);
    return res;
}

int dfs(int s, int e)
{
    if (s == e)
        return arr[s];

    int mid = (s + e - 1) / 2;
    int m = sum(s, mid) + dfs(mid + 1, e);
    int n = dfs(s, mid) + sum(mid + 1, e);

    return max(m, n);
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
    for (int i = 0; i < N; i++)
        arr[i] = read();

    printf("%d", dfs(0, N - 1));
}
