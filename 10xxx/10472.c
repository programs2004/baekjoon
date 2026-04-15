#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int head, tail;
    int arr[512];
} Queue;

int pop(Queue *que)
{
    return que->arr[que->head++];
}

bool empty(Queue *que)
{
    return que->head == que->tail;
}

void push(Queue *que, int val)
{
    que->arr[que->tail++] = val;
}

int dp[512];
int dx[] = {11, 23, 38, 89, 186, 308, 200, 464, 416};

bool read(void)
{
    char c = getchar();
    while (isspace(c))
        c = getchar();
    return c != '.';
}

int bfs(int end)
{
    Queue q = {0};
    push(&q, 0);

    memset(dp, -1, sizeof(dp));
    dp[0] = 0;

    while (!empty(&q)) {
        int cur = pop(&q);
        for (int i = 0; i < 9; i++) {
            int next = cur ^ dx[i];
            if (dp[next] < 0) {
                push(&q, next);
                dp[next] = dp[cur] + 1;
            }
        }
    }

    return dp[end];
}

void solve(void)
{
    int end = 0;
    for (int i = 0; i < 9; i++)
        end |= read() << i;
    printf("%d\n", bfs(end));
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
