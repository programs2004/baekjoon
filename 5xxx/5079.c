#include <stdio.h>
#include <string.h>

int dp[500];
int arr[10][2];
char str[1001];

int max(int x, int y)
{
    return x > y ? x : y;
}

int find(int val)
{
    for (int i = 0; i < 500; i++)
        if (dp[i] >= val)
            return i;
    return -1;
}

void solve(void)
{
    int PD, PC, N, M;
    scanf("%d %d %d", &PD, &PC, &N);

    for (int i = 0; i < 500; i++)
        dp[i] = i;

    for (int i = 0; i < N; i++) {
        int w, v;
        scanf("%d %d", &w, &v);

        for (int j = w; j < 500; j++)
            dp[j] = max(dp[j], w + v + dp[j - w]);
    }

    scanf("%d", &M);
    printf("%s\n", str);

    while (M--) {
        int W;
        scanf("%d", &W);
        printf("Buy %d, save $%.2f\n", W, (W - find(W)) * (PD + PC / 100.0));
    }
}

int main(void)
{
    while (scanf(" %[^\n]", str), strcmp(str, "#"))
        solve();
}
