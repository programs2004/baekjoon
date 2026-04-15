#include <stdio.h>

int arr[10][3];

int max(int x, int y)
{
    return x > y ? x : y;
}

void solve(int num)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d %d %d", &arr[i][0], &arr[i][1], &arr[i][2]);

    int mx = 0;
    for (int i = 0; i < (1 << N); i++) {
        int cnt = 0;
        int a = 0, b = 0, c = 0;

        for (int j = 0; j < N; j++) {
            if (i >> j & 1) {
                cnt++;
                a = max(a, arr[j][0]);
                b = max(b, arr[j][1]);
                c = max(c, arr[j][2]);
            }
        }

        if (a + b + c <= 10000)
            mx = max(mx, cnt);
    }

    printf("Case #%d: %d\n", num, mx);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    for (int i = 1; i <= T; i++)
        solve(i);
}
