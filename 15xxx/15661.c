#include <stdio.h>

int arr[20][2];

int dfs(int n, int idx, int sum)
{
    if (idx == n)
        return sum < 0 ? -sum : sum;

    int a = dfs(n, idx + 1, sum + arr[idx][0]);
    int b = dfs(n, idx + 1, sum - arr[idx][1]);
    return a < b ? a : b;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int num;
            scanf("%d", &num);
            arr[i][0] += num;
            arr[j][1] += num;
        }
    }

    printf("%d", dfs(n, 0, 0));
}
