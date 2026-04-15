#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int len, *arr;
} Vec;

void push_back(Vec *v, int num)
{
    v->arr = realloc(v->arr, sizeof(int) * (v->len + 1));
    v->arr[v->len++] = num;
}

Vec graph[4001];

int compare(const void *pa, const void *pb)
{
    int a = *(int *)pa;
    int b = *(int *)pb;
    return a - b;
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    while (m--) {
        int u, v;
        scanf("%d %d", &u, &v);
        push_back(&graph[u], v);
        push_back(&graph[v], u);
    }

    for (int i = 1; i <= n; i++)
        qsort(graph[i].arr, graph[i].len, sizeof(int), compare);

    int ans = 1e6;
    for (int i = 1; i <= n; i++) {
        int len = graph[i].len;
        for (int j = 0; j < len; j++) {
            int a = graph[i].arr[j];
            if (i < a)
                break;

            for (int k = j + 1; k < len; k++) {
                int b = graph[i].arr[k];
                if (!bsearch(&a, graph[b].arr, graph[b].len, sizeof(int), compare))
                    continue;

                int num = graph[a].len + graph[b].len + len - 6;
                if (ans > num)
                    ans = num;
            }
        }
    }

    printf("%d", ans < 1e6 ? ans : -1);
}
