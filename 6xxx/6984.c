#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    char arr[27];
    int len;
} Vec;

typedef struct {
    int arr[676];
    int head, tail;
} Que;

bool graph[26][26];

int back(Vec *v)
{
    return v->arr[v->len - 1] - 'A';
}

void push_back(Vec *v, int val)
{
    v->arr[v->len++] = val + 'A';
}

int pop(Que *q)
{
    return q->arr[q->head++];
}

bool empty(Que *q)
{
    return q->head == q->tail;
}

void push(Que *q, int val)
{
    q->arr[q->tail++] = val;
}

int read(void)
{
    char str[11];
    scanf("%s", str);
    return str[0] - 'A';
}

void bfs(int u, int v)
{
    Que q = {0};
    Vec dp[26] = {0};

    push(&q, u);
    push_back(&dp[u], u);

    while (!empty(&q)) {
        int cur = pop(&q);
        for (int i = 0; i < 26; i++) {
            if (!dp[i].len && graph[cur][i]) {
                push(&q, i);
                dp[i] = dp[cur];
                push_back(&dp[i], i);
            }
        }
    }

    printf("%s\n", dp[v].arr);
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    while (N--) {
        int u = read();
        int v = read();
        graph[u][v] = graph[v][u] = true;
    }

    while (M--) {
        int u = read();
        int v = read();
        bfs(u, v);
    }
}
