#include <stdbool.h>
#include <stdio.h>

int dx[] = {-1, 0, 1, 0};
int dy[] = {0, 1, 0, -1};

void solve(void)
{
    bool arr[52][52] = {0};

    int N, M;
    scanf("%d %d", &N, &M);

    int x, y;
    while (M--) {
        scanf("%d %d", &x, &y);
        arr[x][y] = true;
    }

    scanf("%d %d", &x, &y);

    int d;
    if (x < 1)
        d = 2;
    if (y < 1)
        d = 1;
    if (x > N)
        d = 0;
    if (y > N)
        d = 3;

    do {
        x += dx[d];
        y += dy[d];
        if (arr[x][y])
            d = d + 1 & 3;
    } while (x > 0 && y > 0 && x <= N && y <= N);

    printf("%d %d\n", x, y);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
