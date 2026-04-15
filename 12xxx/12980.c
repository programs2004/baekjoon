#include <stdbool.h>
#include <stdio.h>

int N, S;
int arr[100];
bool used[101];

int count(void)
{
    int cnt = 0;
    for (int i = 0; i < N; i++)
        for (int j = i + 1; j < N; j++)
            if (arr[i] < arr[j])
                cnt++;

    return cnt;
}

int dfs(int idx)
{
    if (idx == N)
        return count() == S;
    if (arr[idx])
        return dfs(idx + 1);

    int sum = 0;
    for (int i = 1; i <= N; i++) {
        if (used[i])
            continue;

        arr[idx] = i;
        used[i] = true;
        sum += dfs(idx + 1);
        arr[idx] = 0;
        used[i] = false;
    }

    return sum;
}

int main(void)
{
    scanf("%d %d", &N, &S);

    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
        used[arr[i]] = true;
    }

    printf("%d", dfs(0));
}
