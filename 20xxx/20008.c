#include <stdio.h>

int n, m;
int num[5];
int arr[5][2];

int min(int a, int b)
{
    return a < b ? a : b;
}

int dfs(int time, int sum)
{
    if (m <= sum)
        return time;

    int use = 0;
    int ans = 1e6;

    for (int i = 0; i < n; i++) {
        if (time < num[i])
            continue;

        use = 1;
        int tmp = num[i];
        num[i] = time + arr[i][0];
        ans = min(ans, dfs(time + 1, sum + arr[i][1]));
        num[i] = tmp;
    }

    if (!use)
        return dfs(time + 1, sum);
    return ans;
}

int main(void)
{
    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++)
        scanf("%d %d", &arr[i][0], &arr[i][1]);

    printf("%d", dfs(0, 0));
}
