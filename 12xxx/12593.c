#include <stdio.h>

int arr[10];

void solve(int num)
{
    int R, K, N;
    scanf("%d %d %d", &R, &K, &N);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    int idx = 0;
    int sum = 0;

    while (R--) {
        int cur = K;
        for (int i = 0; i < N && arr[idx] <= cur; i++) {
            cur -= arr[idx];
            sum += arr[idx];
            idx = (idx + 1) % N;
        }
    }

    printf("Case #%d: %d\n", num, sum);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    for (int i = 1; i <= T; i++)
        solve(i);
}
