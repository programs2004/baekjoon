#include <stdio.h>

int N;
int arr[100001];

int min(int x, int y)
{
    return x < y ? x : y;
}

void solve(void)
{
    for (int i = 1; i <= N; i++)
        scanf("%d", &arr[i]);
    for (int i = 1; i <= N; i++) {
        int val;
        scanf("%d", &val);
        arr[i] -= val;
    }

    static int T = 1;
    printf("Case %d:", T++);

    int sum = 0;
    int mn = arr[0];

    for (int i = 1; i <= N; i++) {
        sum += arr[i];
        mn = min(mn, sum);
    }

    for (int i = 1; i <= N; i++) {
        if (mn >= 0)
            printf(" %d", i);
        mn -= arr[i];
    }

    printf("\n");
}

int main(void)
{
    while (scanf("%d", &N), N != 0)
        solve();
}
