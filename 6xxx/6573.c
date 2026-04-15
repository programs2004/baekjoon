#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int p1, p2, p3;
} pii;

int head, tail;
pii queue[125000];

pii pop(void)
{
    return queue[head++];
}

bool empty(void)
{
    return head == tail;
}

void push(int x, int y, int z)
{
    queue[tail++] = (pii){x, y, z};
}

int N;
char arr[51][51];
int dp[51][51][51];

int bfs(int p1, int p2, int p3)
{
    head = tail = 0;
    memset(dp, 0, sizeof(dp));

    push(p1, p2, p3);
    dp[p1][p2][p3] = 1;

    while (!empty()) {
        pii pos = pop();
        int p1 = pos.p1;
        int p2 = pos.p2;
        int p3 = pos.p3;

        int cur = dp[p1][p2][p3];
        if (p1 == p2 && p2 == p3)
            return cur - 1;

        for (int i = 1; i <= N; i++) {
            if (!dp[i][p2][p3] && arr[p2][p3] == arr[p1][i]) {
                push(i, p2, p3);
                dp[i][p2][p3] = cur + 1;
            }

            if (!dp[p1][i][p3] && arr[p1][p3] == arr[p2][i]) {
                push(p1, i, p3);
                dp[p1][i][p3] = cur + 1;
            }

            if (!dp[p1][p2][i] && arr[p1][p2] == arr[p3][i]) {
                push(p1, p2, i);
                dp[p1][p2][i] = cur + 1;
            }
        }
    }

    return -1;
}

void solve(void)
{
    int p1, p2, p3;
    scanf("%d %d %d", &p1, &p2, &p3);

    for (int i = 1; i <= N; i++)
        for (int j = 1; j <= N; j++)
            scanf(" %c", &arr[i][j]);

    int res = bfs(p1, p2, p3);
    if (res < 0)
        printf("impossible\n");
    else
        printf("%d\n", res);
}

int main(void)
{
    while (scanf("%d", &N), N != 0)
        solve();
}
