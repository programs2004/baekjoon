#include <stdio.h>
#include <string.h>

int N;
long tree[1 << 20], lazy[1 << 20];

int max(int x, int y)
{
    return x > y ? x : y;
}

void update_lazy(int node, int start, int end)
{
    if (lazy[node] != -1) {
        tree[node] = (end - start + 1) * lazy[node];
        if (start != end) {
            lazy[node * 2] = lazy[node];
            lazy[node * 2 + 1] = lazy[node];
        }
        lazy[node] = -1;
    }
}

void update_range(int node, int start, int end, int left, int right, long val)
{
    update_lazy(node, start, end);
    if (left > end || right < start) {
        return;
    }
    if (left <= start && end <= right) {
        tree[node] = (end - start + 1) * val;
        if (start != end) {
            lazy[node * 2] = val;
            lazy[node * 2 + 1] = val;
        }
        return;
    }
    update_range(node * 2, start, (start + end) / 2, left, right, val);
    update_range(node * 2 + 1, (start + end) / 2 + 1, end, left, right, val);
    tree[node] = tree[node * 2] + tree[node * 2 + 1];
}

long query(int node, int start, int end, int left, int right)
{
    update_lazy(node, start, end);
    if (left > end || right < start) {
        return 0;
    }
    if (left <= start && end <= right) {
        return tree[node];
    }
    long lsum = query(node * 2, start, (start + end) / 2, left, right);
    long rsum = query(node * 2 + 1, (start + end) / 2 + 1, end, left, right);
    return lsum + rsum;
}

int lower_bound(int n, long val)
{
    int start = 0, end = n - 1;
    while (start < end) {
        int mid = (start + end) / 2;
        if (query(1, 0, N - 1, mid, mid) < val) {
            start = mid + 1;
        } else {
            end = mid;
        }
    }
    return end;
}

int main(void)
{
    memset(lazy, -1, sizeof(lazy));
    scanf("%d", &N);
    int idx = 0, mx = 0;
    for (int i = 0; i < N; i++) {
        int a, b;
        scanf("%d %d", &a, &b);
        if (a == 1) {
            update_range(1, 0, N - 1, idx, idx, b);
            idx++;
            mx = b;
        } else {
            mx = max(mx - b, 0);
            int left = lower_bound(idx, mx);
            update_range(1, 0, N - 1, left, idx - 1, mx);
        }
    }
    printf("%ld", query(1, 0, N - 1, 0, idx - 1));
}
