#include <stdio.h>

int n, m, l;
int arr[1000];

int check(int n, int x)
{
    int cnt = 0;
    int pos = 0;

    for (int i = 0; i < m; i++) {
        if (pos + x <= arr[i]) {
            cnt++;
            pos = arr[i];
        }
    }

    if (l < pos + x)
        cnt--;
    return n <= cnt;
}

int bisection(int n)
{
    int lo = 0;
    int hi = l;

    while (lo + 1 < hi) {
        int mid = (lo + hi) / 2;
        if (check(n, mid))
            lo = mid;
        else
            hi = mid;
    }

    return lo;
}

int main(void)
{
    scanf("%d %d %d", &n, &m, &l);
    for (int i = 0; i < m; i++)
        scanf("%d", &arr[i]);

    while (n--) {
        int q;
        scanf("%d", &q);
        printf("%d\n", bisection(q));
    }
}
