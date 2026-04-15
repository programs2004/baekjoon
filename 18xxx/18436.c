#include <stdio.h>

int N, M;
int arr[200002];

void update(int idx, int val)
{
    for (arr[idx += N] = val; idx > 1; idx /= 2)
        arr[idx / 2] = arr[idx] + arr[idx ^ 1];
}

int query(int s, int e)
{
    int sum = 0;
    for (s += N, e += N; s < e; s /= 2, e /= 2) {
        if (s & 1)
            sum += arr[s++];
        if (e & 1)
            sum += arr[--e];
    }
    return sum;
}

int main(void)
{
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        scanf("%d", &arr[i + N]);
        arr[i + N] &= 1;
    }

    for (int i = N; i > 0; i--)
        arr[i] = arr[i * 2] + arr[i * 2 + 1];

    scanf("%d", &M);

    while (M--) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);

        if (a == 1)
            update(b, c & 1);
        else if (a == 2)
            printf("%d\n", c - b + 1 - query(b, c + 1));
        else
            printf("%d\n", query(b, c + 1));
    }
}
