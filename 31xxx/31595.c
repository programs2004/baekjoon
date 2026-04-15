#include <stdbool.h>
#include <stdio.h>

int arr[500000];

int min(int x, int y)
{
    return x < y ? x : y;
}

bool equals(long a, long b, int len)
{
    long mask = (1L << len) - 1;
    return (a & mask) == (b & mask);
}

long solve(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    long num = 0;
    int len = 0;

    for (int i = N - 2; i >= 0; i--) {
        int val = arr[i + 1] - arr[i];
        if (val > 1)
            return -1;

        if (val == 0) {
            if (!equals(num, 1, min(len, 2)))
                return -1;

            if (len < 2) {
                len = 2;
                num = 1;
            }
        } else if (val == 1) {
            if (!equals(num, 0, min(len, 1)))
                return -1;

            if (len < 1) {
                len = 1;
                num = 0;
            }
        } else {
            int n = 2 - val;
            long mask = (1L << (n - 1)) - 1;

            if (!equals(num, mask, min(len, n)))
                return -1;

            if (len < n) {
                len = n;
                num = mask;
            }
        }

        if (i > 0)
            num--;
    }

    int cnt = arr[0] - __builtin_popcountl(num);
    if (cnt < 0)
        return -1;

    long mask = (1L << cnt) - 1;
    return num | mask << len;
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        printf("%ld\n", solve());
}
