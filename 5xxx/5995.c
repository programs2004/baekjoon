#include <stdbool.h>
#include <stdio.h>

bool dp[45001];

int main(void)
{
    int H, W, N;
    scanf("%d %d", &H, &N);

    dp[0] = true;
    while (N--) {
        scanf("%d", &W);
        for (int i = H; i >= W; i--)
            dp[i] |= dp[i - W];
    }

    while (!dp[H])
        H--;
    printf("%d", H);
}
