#include <stdbool.h>
#include <stdio.h>

int arr[3][10000];
int cnt[3];

int size(int idx)
{
    return cnt[idx];
}

bool empty(int idx)
{
    return !cnt[idx];
}

int pop(int idx)
{
    return arr[idx][--cnt[idx]];
}

void push(int idx, int val)
{
    arr[idx][cnt[idx]++] = val;
}

int main(void)
{
    int N, M;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        scanf("%d", &M);
        push(M % 3, M);
    }

    if (size(0) > (N + 1) / 2 || (empty(0) && !empty(1) && !empty(2))) {
        printf("-1");
        return 0;
    }

    while (!empty(1)) {
        if (size(0) > 1)
            printf("%d ", pop(0));
        printf("%d ", pop(1));
    }

    if (!empty(0))
        printf("%d ", pop(0));

    while (!empty(2)) {
        printf("%d ", pop(2));
        if (!empty(0))
            printf("%d ", pop(0));
    }
}
