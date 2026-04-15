#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int cnt;
char map[10];

int find(char val)
{
    for (int i = 0; i < cnt; i++)
        if (map[i] == val)
            return i;
    return -1;
}

int len[10];
int num[10];
char str[10][11];

int stoi(int idx)
{
    int sum = 0;
    for (int i = 0; i < len[idx]; i++) {
        sum *= 10;
        sum += num[str[idx][i]];
    }
    return sum;
}

int dfs(int n, int idx)
{
    if (idx == cnt) {
        for (int i = 0; i < n; i++)
            if (!num[str[i][0]])
                return 0;

        int sum = 0;
        for (int i = 0; i < n - 1; i++)
            sum += stoi(i);

        return (stoi(n - 1) == sum);
    }

    int sum = 0;
    static bool used[10];

    for (int i = 0; i < 10; i++) {
        if (used[i])
            continue;

        num[idx] = i;
        used[i] = true;
        sum += dfs(n, idx + 1);
        used[i] = false;
    }

    return sum;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        scanf("%s", str[i]);
        len[i] = strlen(str[i]);
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < len[i]; j++) {
            if (find(str[i][j]) < 0) {
                map[cnt++] = str[i][j];
                str[i][j] = cnt - 1;
            } else {
                str[i][j] = find(str[i][j]);
            }
        }
    }

    printf("%d", dfs(N, 0));
}
