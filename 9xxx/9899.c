#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int len;
    char arr[9];
} String;

int size(String str)
{
    return str.len;
}

char at(String str, int idx)
{
    return str.arr[idx];
}

String new(const char *str)
{
    String res = {.len = strlen(str)};
    strcpy(res.arr, str);
    return res;
}

bool equals(String a, String b)
{
    if (a.len != b.len)
        return false;
    return !strcmp(a.arr, b.arr);
}

String sum(String a, String b)
{
    String res = {.len = size(a) + size(b)};
    strcat(res.arr, a.arr);
    strcat(res.arr, b.arr);
    return res;
}

String substr(String str, int begin, int len)
{
    String res = {.len = len};
    strncpy(res.arr, &str.arr[begin], len);
    return res;
}

typedef struct {
    int cost;
    String s1, s2, s3;
} State;

typedef struct {
    int head, tail;
    State arr[40320];
} Queue;

State pop(Queue *que)
{
    return que->arr[que->head++];
}

void clear(Queue *que)
{
    que->head = que->tail = 0;
}

bool empty(Queue *que)
{
    return que->head == que->tail;
}

void push(Queue *que, State val)
{
    que->arr[que->tail++] = val;
}

Queue q;
bool visit[40320];

int factorial[] = {1, 1, 2, 6, 24, 120, 720, 5040};

int count(String str, int idx)
{
    int cnt = 0;
    for (int i = idx + 1; i < size(str); i++)
        if (at(str, idx) > at(str, i))
            cnt++;
    return cnt;
}

int hash(String str)
{
    int sum = 0;
    for (int i = 0; i < size(str); i++)
        sum += count(str, i) * factorial[size(str) - i - 1];
    return sum;
}

int hash3(String s1, String s2, String s3)
{
    s1 = sum(s1, new("G"));
    s1 = sum(s1, s2);
    s1 = sum(s1, new("H"));
    s1 = sum(s1, s3);
    return hash(s1);
}

void go(String s1, String s2, String s3, int next)
{
    int cur = hash3(s1, s2, s3);
    if (!visit[cur]) {
        visit[cur] = true;
        push(&q, (State){next, s1, s2, s3});
    }
}

int bfs(String begin, String end)
{
    go(begin, new(""), new(""), 0);

    while (!empty(&q)) {
        State s = pop(&q);
        String s1 = s.s1;
        String s2 = s.s2;
        String s3 = s.s3;

        int cur = hash3(s1, s2, s3);
        if (equals(s2, end))
            return s.cost;

        for (int i = 1; i <= size(s1); i++) {
            String move = substr(s1, size(s1) - i, i);
            String remain = substr(s1, 0, size(s1) - i);
            go(remain, s2, sum(move, s3), s.cost + 1);
        }

        for (int i = 1; i <= size(s3); i++) {
            String move = substr(s3, 0, i);
            String remain = substr(s3, i, size(s3) - i);
            go(sum(s1, move), s2, remain, s.cost + 1);
        }

        for (int i = 1; i <= size(s3); i++) {
            String move = substr(s3, 0, i);
            String remain = substr(s3, i, size(s3) - i);
            go(s1, sum(s2, move), remain, s.cost + 1);
        }

        for (int i = 1; i <= size(s2); i++) {
            String move = substr(s2, size(s2) - i, i);
            String remain = substr(s2, 0, size(s2) - i);
            go(s1, remain, sum(move, s3), s.cost + 1);
        }
    }

    return -1;
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    String begin = {.len = N};
    String end = {.len = M};
    scanf("%s %s", begin.arr, end.arr);

    printf("%d", bfs(begin, end));
}
