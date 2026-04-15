#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef char String[8];

typedef struct {
    int head, tail;
    int arr[2048];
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

int N, M;
int path[2048];
String arr[2048];

int find(char *str)
{
    return (String *)bsearch(str, arr, N, sizeof(String), strcmp) - arr;
}

void track(int s, int e)
{
    if (s != e) {
        track(s, path[e]);
        printf(" --> %s", arr[e]);
    }
}

bool check(int from, int to)
{
    if (path[to] != -1)
        return false;

    String s1, s2;
    strcpy(s1, arr[from]);
    strcpy(s2, arr[to]);

    int cnt = 0;
    for (int i = 0; s1[i]; i++)
        if (s1[i] != s2[i])
            cnt++;

    return cnt == 1;
}

bool bfs(int begin, int end)
{
    Queue q = {0};
    push(&q, begin);
    memset(path, -1, sizeof(path));

    while (!empty(&q)) {
        int cur = pop(&q);
        if (cur == end)
            return true;

        for (int i = 0; i < N; i++) {
            if (check(cur, i)) {
                push(&q, i);
                path[i] = cur;
            }
        }
    }

    return false;
}

void solve(void)
{
    scanf("%d", &N);
    for (int i = 0; i < N; i++)
        scanf("%s", arr[i]);

    scanf("%d", &M);
    qsort(arr, N, sizeof(String), strcmp);

    for (int i = 0; i < M; i++) {
        String s, e;
        scanf("%s %s", s, e);

        if (!bfs(find(s), find(e))) {
            printf("No word ladder from %s to %s using the input dictionary.", s, e);
        } else {
            printf("Word ladder from %s to %s: %s", s, e, s);
            track(find(s), find(e));
        }
        printf("\n");
    }
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
