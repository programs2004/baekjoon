#include <stdio.h>

typedef struct {
    int x, y;
} Cord;

long N, K, R, Q;
Cord arr[200002];

char *solve(int t, int x, int y)
{
    long px = arr[t].x - x;
    long py = arr[t].y - y;

    long dx = arr[t + 1].x - arr[t].x;
    long dy = arr[t + 1].y - arr[t].y;

    if ((R * R < px * px + py * py) || (!dx && !px) || (!dy && !py))
        return "gori";

    if (dy > 0)
        return (px > 0 ? "safe" : "unsafe");
    if (dy < 0)
        return (px < 0 ? "safe" : "unsafe");
    if (dx > 0)
        return (py < 0 ? "safe" : "unsafe");
    if (dx < 0)
        return (py > 0 ? "safe" : "unsafe");
}

int main(void)
{
    scanf("%d %d %d %d", &N, &K, &R, &Q);

    int t1 = 0, x1, y1;
    for (int i = 0; i < K; i++) {
        int t2, x2, y2;
        scanf("%d %d %d", &t2, &x2, &y2);

        for (int j = t1 + 1; j < t2; j++) {
            arr[j].x = arr[j - 1].x + (x2 > x1) - (x2 < x1);
            arr[j].y = arr[j - 1].y + (y2 > y1) - (y2 < y1);
        }

        arr[t1 = t2] = (Cord){x1 = x2, y1 = y2};
    }

    arr[N + 1].x = arr[N].x * 2 - arr[N - 1].x;
    arr[N + 1].y = arr[N].y * 2 - arr[N - 1].y;

    while (Q--) {
        int t, x, y;
        scanf("%d %d %d", &t, &x, &y);
        puts(solve(t, x, y));
    }
}
