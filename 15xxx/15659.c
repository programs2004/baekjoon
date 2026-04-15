#include <stdio.h>
#include <string.h>

int N, mx = -1e9, mn = 1e9;
int A[11], num_op[4], op[11];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int calc(void)
{
    int arr[11];
    memcpy(arr, A, sizeof A);

    for (int i = 0, j = 0; i < N - 1; i++) {
        if (op[i] == 2)
            arr[j] *= arr[i + 1];
        else if (op[i] == 3)
            arr[j] /= arr[i + 1];
        else
            j = i + 1;
    }

    int sum = arr[0];
    for (int i = 0; i < N - 1; i++) {
        if (op[i] == 0)
            sum += arr[i + 1];
        if (op[i] == 1)
            sum -= arr[i + 1];
    }

    return sum;
}

void dfs(int n)
{
    if (n == N - 1) {
        int res = calc();
        mx = max(mx, res);
        mn = min(mn, res);
        return;
    }

    for (int i = 0; i < 4; i++) {
        if (num_op[i]) {
            num_op[i]--;
            op[n] = i;
            dfs(n + 1);
            op[n] = 0;
            num_op[i]++;
        }
    }
}

int main(void)
{
    scanf("%d", &N);
    for (int i = 0; i < N; i++)
        scanf("%d", A + i);
    for (int i = 0; i < 4; i++)
        scanf("%d", num_op + i);

    dfs(0);
    printf("%d\n%d", mx, mn);
}
