#include <ctype.h>
#include <stdio.h>

int arr[200];
int cnt[200];

int find(int u)
{
    return arr[u] != u ? arr[u] = find(arr[u]) : u;
}

void merge(int u, int v)
{
    u = find(u);
    v = find(v);
    if (u == v)
        return;

    if (u > v) {
        arr[u] = v;
        cnt[v] += cnt[u] + 1;
        cnt[u] = 0;
    } else {
        arr[v] = u;
        cnt[u] += cnt[v] + 1;
        cnt[v] = 0;
    }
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

void solve(void)
{
    int n = scan();

    for (int i = 0; i < n; i++) {
        arr[i] = i;
        cnt[i] = 0;
    }

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (scan())
                merge(i, j);

    int sum = 0;
    for (int i = 0; i < n; i++)
        if (arr[i] == i)
            sum += cnt[i];

    printf("%d\n", sum);
}

int main(void)
{
    for (int n = scan(); n--; solve())
        ;
}
