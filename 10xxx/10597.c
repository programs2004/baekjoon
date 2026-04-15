#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

char str[92];

void dfs(int n, int idx)
{
    static int arr[50];
    static bool used[51];

    if (!str[idx]) {
        for (int i = 1; i <= n; i++)
            if (!used[i])
                return;

        for (int i = 0; i < n; i++)
            printf("%d ", arr[i]);
        exit(0);
    }

    int num = 0;
    for (int i = idx; str[i]; i++) {
        num *= 10;
        num += str[i] - '0';
        if (num > 50)
            break;

        if (!used[num]) {
            arr[n] = num;
            used[num] = true;
            dfs(n + 1, i + 1);
            used[num] = false;
        }
    }
}

int main(void)
{
    scanf("%s", str);
    dfs(0, 0);
}
