#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/mman.h>
#include <sys/stat.h>

typedef struct {
    int len, *arr;
} vector_t;

int size(vector_t *v)
{
    return v->len;
}

int at(vector_t *v, int idx)
{
    return v->arr[idx];
}

void push_back(vector_t *v, int num)
{
    v->arr = realloc(v->arr, sizeof(int) * (v->len + 1));
    v->arr[v->len++] = num;
}

typedef struct {
    int head, tail;
    int arr[200000];
} queue_t;

int empty(queue_t *q)
{
    return q->head == q->tail;
}

void push(queue_t *q, int num)
{
    q->arr[q->tail++] = num;
}

int pop(queue_t *q)
{
    return q->arr[q->head++];
}

char *p;

int scan_int(void)
{
    while (isspace(*p))
        p++;

    int s = 1;
    if (*p == '-') {
        p++;
        s = -1;
    }

    int num = 0;
    while (isdigit(*p)) {
        num *= 10;
        num += *p++ - '0';
    }

    return s * num;
}

int degree[200001];
int visited[200001];
vector_t graph[200001];

int bfs(int u, int v)
{
    queue_t q = {0};

    push(&q, u);
    visited[u] = 1;

    while (!empty(&q)) {
        int u = pop(&q);
        for (int i = 0; i < size(&graph[u]); i++) {
            int v = at(&graph[u], i);
            degree[v]--;
        }

        for (int i = 0; i < size(&graph[u]); i++) {
            int v = at(&graph[u], i);
            if (visited[v])
                continue;

            if (degree[v] <= size(&graph[v]) / 2) {
                push(&q, v);
                visited[v] = 1;
            }
        }
    }

    return visited[v];
}

int main(void)
{
    struct stat st;
    fstat(0, &st);
    p = mmap(0, st.st_size, 1, 2, 0, 0);

    int n = scan_int();
    int m = scan_int();
    int a = scan_int();
    int b = scan_int();

    while (m--) {
        int u = scan_int();
        int v = scan_int();
        push_back(&graph[u], v), degree[u]++;
        push_back(&graph[v], u), degree[v]++;
    }

    puts(bfs(b, a) ? "leave" : "stay");
}
