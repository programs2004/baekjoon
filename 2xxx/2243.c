#include <stdio.h>

int arr[1000001];

void update(int idx, int val)
{
    while (idx <= 1e6) {
        arr[idx] += val;
        idx += idx & -idx;
    }
}

int query(int val)
{
    int res = 0;

    for (int i = 19; i >= 0; i--) {
        int idx = res + (1 << i);
        if (idx > 1e6)
            continue;

        if (val <= arr[idx]) {
            arr[idx]--;
        } else {
            res = idx;
            val -= arr[idx];
        }
    }

    return res + 1;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    while (N--) {
        int a, b, c;
        scanf("%d %d", &a, &b);

        if (a > 1) {
            scanf("%d", &c);
            update(b, c);
        } else {
            printf("%d\n", query(b));
        }
    }
}
