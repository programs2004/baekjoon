#include <stdio.h>
#include <string.h>

typedef struct {
    int head, tail;
    int arr[1000001];
} Queue;

int pop(Queue *q)
{
    return q->arr[q->head++];
}

int size(Queue *q)
{
    return q->tail - q->head;
}

int empty(Queue *q)
{
    return q->head == q->tail;
}

void clear(Queue *q)
{
    q->head = q->tail = 0;
}

void push(Queue *q, int num)
{
    q->arr[q->tail++] = num;
}

Queue q;
int dp[1000001];
int prime[100001];

void go(int u, int v)
{
    if (v < 1e6 && dp[v] < 0) {
        push(&q, v);
        dp[v] = dp[u] + 1;
    }
}

int solve(void)
{
    clear(&q);
    memset(dp, -1, sizeof(dp));

    int n, a, b;
    scanf("%d %d %d", &n, &a, &b);

    push(&q, n);
    dp[0] = dp[n] = 0;

    while (!empty(&q)) {
        n = pop(&q);
        if (a <= n && n <= b && !prime[n])
            return dp[n];

        go(n, n / 2);
        go(n, n / 3);
        go(n, n + 1);
        go(n, n - 1);
    }

    return -1;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 2; i <= 1e5; i++) {
        if (prime[i])
            continue;
        for (int j = i * 2; j <= 1e5; j += i)
            prime[j] = 1;
    }

    while (n--)
        printf("%d\n", solve());
}
