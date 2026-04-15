#include <ctype.h>
#include <stdio.h>

int arr[100001];

int find(int u)
{
    return u != arr[u] ? arr[u] = find(arr[u]) : u;
}

void merge(int u, int v)
{
    u = find(u);
    v = find(v);
    if (u > v)
        arr[u] = v;
    if (v > u)
        arr[v] = u;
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
    int m = scan();
    for (int i = 1; i <= n; i++)
        arr[i] = i;

    while (m--) {
        int u = scan();
        int v = scan();
        merge(u, v);
    }

    int sum = 0;
    int u, v = scan();

    for (int i = 0; i < n - 1; i++) {
        u = v, v = scan();
        sum += find(u) != find(v);
    }

    printf("%d", sum);
}
