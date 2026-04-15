#include <stdio.h>
#include <string.h>

int len;
int dp[100][2];

char str[21];
char names[100][21];
char query[100][50];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int find(char *str)
{
    for (int i = 0; i < len; i++)
        if (!strcmp(str, names[i]))
            return i;
    return -1;
}

int insert(char *str)
{
    int idx = find(str);
    if (idx < 0)
        strcpy(names[idx = len++], str);
    return idx;
}

void solve(void)
{
    len = 0;
    memset(dp, 0, sizeof(dp));

    int N;
    scanf("%d ", &N);

    for (int i = 0; i < N; i++)
        fgets(query[i], 50, stdin);

    int begin;
    for (int i = 0; i < N; i++) {
        sscanf(query[i], "%d %s", &begin, &str);
        if (!strcmp(str, "START"))
            break;
    }

    int sum = begin;
    for (int i = 0; i < N; i++) {
        int t, n;
        int count = sscanf(query[i], "%d HOLD %d IF %s %s", &t, &n, &str, &str);

        if (t > begin)
            continue;

        if (count == 2)
            sum += n;
        else if (count == 3)
            dp[insert(str)][0] += n;
        else if (count == 4)
            dp[insert(str)][1] += n;
    }

    int mn = sum;
    int mx = sum;

    for (int i = 0; i < len; i++) {
        mn += min(dp[i][0], dp[i][1]);
        mx += max(dp[i][0], dp[i][1]);
    }

    printf("%d TO %d\n", mn, mx);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
