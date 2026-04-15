#include <ctype.h>
#include <stdio.h>

int n, k;
int arr[100001];

int check(int x)
{
    for (int i = 0, j = 0; i <= n; i++) {
        if (arr[i] > x)
            continue;
        if (i - j > k)
            return 1;
        j = i;
    }
    return 0;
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
    scanf("%d %d", &n, &k);
    for (int i = 0; i < n; i++)
        arr[i] = scan();

    int lo = 0;
    int hi = 1e9;

    while (lo + 1 < hi) {
        int mid = (lo + hi) / 2;
        if (check(mid))
            lo = mid;
        else
            hi = mid;
    }

    printf("%d", hi);
}
