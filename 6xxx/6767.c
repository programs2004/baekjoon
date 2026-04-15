#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int arr[5];
    int d;
} pii;

int N;
int head, tail;
pii queue[3125];
bool visit[3125];

pii pop(void)
{
    return queue[head++];
}

bool empty(void)
{
    return head == tail;
}

void push(pii val)
{
    queue[tail++] = val;
}

bool check(pii pos)
{
    for (int i = 0; i < N; i++)
        if (pos.arr[i] != i)
            return false;
    return true;
}

int find(pii pos, int val)
{
    for (int i = 0; i < N; i++)
        if (pos.arr[i] == val)
            return i;
    return N;
}

int hash(pii pos)
{
    int sum = 0;
    for (int i = 0; i < N; i++) {
        sum *= 5;
        sum += pos.arr[i];
    }
    return sum;
}

void go(pii pos)
{
    int idx = hash(pos);
    if (!visit[idx]) {
        push(pos);
        visit[idx] = true;
    }
}

int bfs(pii pos)
{
    head = tail = 0;
    memset(visit, 0, sizeof(visit));

    push(pos);

    while (!empty()) {
        pii cur = pop();
        if (check(cur))
            return cur.d;

        for (int i = 0, j; i < N; i++) {
            int pos = cur.arr[i];
            if (find(cur, pos) != i)
                continue;

            pii next = cur;
            next.d = cur.d + 1;

            if (pos > 0) {
                next.arr[i] = pos - 1;
                if (i < find(cur, pos - 1))
                    go(next);
            }

            if (pos < N - 1) {
                next.arr[i] = pos + 1;
                if (i < find(cur, pos + 1))
                    go(next);
            }
        }
    }

    return -1;
}

void solve(void)
{
    pii pos = {0};
    for (int i = 0; i < N; i++) {
        int idx;
        scanf("%d", &idx);
        pos.arr[idx - 1] = i;
    }

    int res = bfs(pos);
    if (res > -1)
        printf("%d\n", res);
    else
        printf("IMPOSSIBLE\n");
}

int main(void)
{
    while (scanf("%d", &N), N != 0)
        solve();
}
