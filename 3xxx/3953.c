#include <stdbool.h>
#include <stdio.h>
#include <string.h>

bool arr[2][30][30];

void solve(void)
{
    int cnt[2] = {0};
    memset(arr, 0, sizeof(arr));

    int W, H, N;
    scanf("%d %d %d", &W, &H, &N);

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < H; j++) {
            for (int k = 0; k < W; k++) {
                char c;
                scanf(" %c", &c);
                if (c == '#') {
                    cnt[i]++;
                    arr[i][j][k] = true;
                }
            }
        }
    }

    int cur = 1;
    int res = 0;

    while (N > 0) {
        while (N--) {
            int x, y;
            scanf("%d %d", &x, &y);

            y = H - y - 1;
            if (!arr[cur][y][x])
                break;

            cnt[cur]--;
            arr[cur][y][x] = false;

            if (!cnt[cur])
                break;
        }

        cur ^= 1;
        if (cur && cnt[0] && !cnt[1])
            res = 1;
        if (cur && !cnt[0] && cnt[1])
            res = 2;
    }

    if (res == 0)
        puts("draw");
    if (res == 1)
        puts("player one wins");
    if (res == 2)
        puts("player two wins");
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
