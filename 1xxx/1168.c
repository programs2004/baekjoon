#include <stdio.h>

int N, K;
int arr[100001];

void update(int idx)
{
    while (idx <= N) {
        arr[idx]++;
        idx += idx & -idx;
    }
}

int query(int val)
{
    int res = 0;

    for (int i = 16; i >= 0; i--) {
        int idx = res + (1 << i);
        if (idx > N)
            continue;

        if (val <= arr[idx]) {
            arr[idx]--;
        } else {
            val -= arr[idx];
            res = idx;
        }
    }

    return res + 1;
}

int main(void)
{
    scanf("%d %d", &N, &K);

    for (int i = 1; i <= N; i++)
        update(i);

    printf("<");

    for (int i = 1, j = K - 1; i <= N; i++) {
        printf(i != N ? "%d, " : "%d", query(j + 1));
        if (i != N)
            j = (j + K - 1) % (N - i);
    }

    printf(">");
}
