#include <stdbool.h>
#include <stdio.h>
#include <string.h>

#define MAX 53

typedef struct {
    int head;
    int tail;
    int arr[MAX];
} Queue;

int pop(Queue *que)
{
    int val = que->arr[que->head];
    que->head++;
    que->head %= MAX;
    return val;
}

void push(Queue *que, int val)
{
    que->arr[que->tail] = val;
    que->tail++;
    que->tail %= MAX;
}

bool empty(Queue *que)
{
    return que->head == que->tail;
}

int cnt[10];
int last[10];
Queue arr[10];

int read_int(void)
{
    int val;
    scanf("%d", &val);
    return val;
}

bool check(int n)
{
    for (int i = 0; i < n; i++)
        if (!empty(&arr[i]))
            return false;

    return true;
}

void solve(int t)
{
    memset(arr, 0, sizeof(arr));
    memset(cnt, 0, sizeof(cnt));

    int N = read_int();
    for (int i = 0; i < 52; i++)
        push(&arr[0], read_int());

    for (int i = 0; i < 2704 && !check(N); i++) {
        for (int j = 0; j < N; j++) {
            if (empty(&arr[j]))
                continue;

            int val = pop(&arr[j]);
            if (val == cnt[j] + 1) {
                last[j] = val;
                if (j + 1 != N)
                    push(&arr[j + 1], val);
            } else {
                push(&arr[j], val);
            }

            cnt[j] = (cnt[j] + 1) % 13;
        }
    }

    printf("Case %d: ", t);
    if (check(N)) {
        for (int i = 0; i < N; i++)
            printf("%d ", last[i]);
    } else {
        printf("unwinnable");
    }
    printf("\n");
}

int main(void)
{
    int T = read_int();
    for (int i = 1; i <= T; i++)
        solve(i);
}
