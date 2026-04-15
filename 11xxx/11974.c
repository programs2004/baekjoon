#include <stdio.h>

int pos[7][2];

int max(int x, int y)
{
    return x > y ? x : y;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    int cur, prev = 0;
    for (int i = 1; i <= N; i++) {
        scanf("%d", &cur);
        cur = (cur + prev) % 7;

        if (!pos[cur][0])
            pos[cur][0] = i;
        pos[cur][1] = i;
        prev = cur;
    }

    pos[0][0] = 0;

    int mx = 0;
    for (int i = 0; i < 7; i++)
        mx = max(mx, pos[i][1] - pos[i][0]);

    printf("%d", mx);
}
