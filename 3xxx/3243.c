#include <stdio.h>

int arr[100000];
int D, U, L, R, l, r;

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int read_int(void)
{
    int t;
    scanf("%d", &t);
    return t;
}

int calc(int x)
{
    return max(l + x, r + D - x) + max(x, D - x);
}

int main(void)
{
    scanf("%d %d", &D, &U);
    for (int i = 0; i < U; i++)
        scanf("%d", &arr[i]);

    scanf("%d", &L);
    for (int i = 0; i < L; i++)
        l = max(l, read_int());

    scanf("%d", &R);
    for (int i = 0; i < R; i++)
        r = max(r, read_int());

    int res = min(calc(0), calc(D));
    for (int i = 0; i < U; i++)
        res = min(res, calc(arr[i]));

    printf("%d", res);
}
