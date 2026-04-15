#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int arr[100];
bool used[100];

int find(int idx, int n)
{
    for (int i = 0; i < n; i++)
        if (!used[i] && --idx < 0)
            return i;
    return -1;
}

void solve(void)
{
    memset(used, 0, sizeof(used));

    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    for (int i = N - 1; i >= 0; i--) {
        int idx = find(arr[i], N);
        if (idx < 0) {
            puts("IMPOSSIBLE");
            return;
        }

        arr[i] = idx + 1;
        used[idx] = true;
    }

    for (int i = 0; i < N; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
