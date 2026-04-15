#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int len, arr[50];
} Vec;

int size(Vec *vec)
{
    return vec->len;
}

int at(Vec *vec, int idx)
{
    return vec->arr[idx];
}

void push_back(Vec *vec, int val)
{
    vec->arr[vec->len++] = val;
}

int dp[50];
Vec graph[50];
bool visit[50];

bool dfs(int u)
{
    if (visit[u])
        return false;
    visit[u] = true;

    for (int i = 0; i < size(&graph[u]); i++) {
        int v = at(&graph[u], i);
        if (dp[v] < 0 || dfs(dp[v])) {
            dp[v] = u;
            return true;
        }
    }

    return false;
}

int read(void)
{
    int num;
    scanf("%d", &num);
    return num;
}

bool is_prime(int num)
{
    if (num < 2)
        return false;
    for (int i = 2; i * i <= num; i++)
        if (num % i == 0)
            return false;
    return true;
}

int compare(int *x, int *y)
{
    return *x - *y;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    int front = 0;
    Vec odd = {0};
    Vec even = {0};

    for (int i = 0; i < n; i++) {
        int num = read();
        if (!front)
            front = num;

        if (num % 2 == front % 2)
            push_back(&odd, num);
        else
            push_back(&even, num);
    }

    if (size(&odd) != size(&even)) {
        printf("-1");
        return 0;
    }

    for (int i = 0; i < size(&odd); i++)
        for (int j = 0; j < size(&even); j++)
            if (is_prime(at(&odd, i) + at(&even, j)))
                push_back(&graph[i], j);

    Vec arr = {0};
    for (int i = 0; i < size(&graph[0]); i++) {
        memset(dp, -1, sizeof(dp));

        int v = at(&graph[0], i);
        dp[v] = 0;

        int cnt = 1;
        for (int j = 1; j < size(&odd); j++) {
            memset(visit, 0, sizeof(visit));
            visit[0] = true;
            if (dfs(j))
                cnt++;
        }

        if (size(&odd) == cnt)
            push_back(&arr, at(&even, v));
    }

    if (!size(&arr)) {
        printf("-1");
        return 0;
    }

    qsort(arr.arr, arr.len, sizeof(int), compare);
    for (int i = 0; i < size(&arr); i++)
        printf("%d ", at(&arr, i));
}
