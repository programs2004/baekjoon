#include <stdbool.h>
#include <stdio.h>

typedef struct {
    int len, arr[2001];
} Heap;

int top(Heap *h)
{
    return h->arr[1];
}

void push(Heap *h, int num)
{
    int pos = ++h->len;
    while (pos > 1 && num > h->arr[pos / 2]) {
        h->arr[pos] = h->arr[pos / 2];
        pos /= 2;
    }
    h->arr[pos] = num;
}

int pop(Heap *h)
{
    int res = h->arr[1];
    int num = h->arr[h->len--];

    int pos = 1;
    for (int i = 2; i <= h->len; i *= 2) {
        if (i < h->len && h->arr[i + 1] > h->arr[i])
            i++;
        if (num >= h->arr[i])
            break;
        h->arr[pos] = h->arr[i];
        pos = i;
    }

    h->arr[pos] = num;
    return res;
}

int arr[2000];

int min(int a, int b)
{
    return a < b ? a : b;
}

int solve(int s, int n, int k)
{
    Heap pq = {0};
    int sum = k - 1;

    for (int i = s; i < s + k; i++) {
        sum += arr[i];
        push(&pq, arr[i]);
    }

    int res = sum;
    for (int i = s + k; i < n; i++) {
        int max = top(&pq);
        if (max > arr[i]) {
            pop(&pq);
            push(&pq, arr[i]);
            sum += arr[i] - max;
        }
        res = min(res, ++sum);
    }

    return res;
}

int main(void)
{
    int N, K;
    scanf("%d %d", &N, &K);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    int ans = 1e9;
    for (int i = 0; i <= N - K; i++)
        ans = min(ans, solve(i, N, K));

    printf("%d", ans);
}
