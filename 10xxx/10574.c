#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int cnt[128];
bool used[128];
char str[100000][4];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

bool check(void)
{
    for (int i = 'A'; i <= 'Z'; i++)
        if (!used[i])
            return true;
    return false;
}

int count(int val)
{
    int res = 0;
    for (int i = 'A'; i <= 'Z'; i++)
        if (cnt[i] == val)
            res++;
    return res;
}

void solve(void)
{
    int N;
    scanf("%d ", &N);

    for (int i = 0; i < N; i++)
        scanf("%s", str[i]);

    for (int i = 'A'; i <= 'Z'; i++)
        used[i] = true;
    for (int i = 0; i < N; i++)
        for (int j = 0; str[i][j]; j++)
            used[str[i][j]] = false;

    int mx, mn;
    while (check()) {
        mx = 0;
        mn = N;
        memset(cnt, 0, sizeof(cnt));

        int M = 0;
        for (int i = 0, j; i < N; i++) {
            for (j = 0; used[str[i][j]]; j++)
                ;
            if (str[i][j]) {
                M++;
                cnt[str[i][j]]++;
            }
        }

        for (int i = 'A'; i <= 'Z'; i++) {
            if (used[i])
                continue;
            mx = max(mx, cnt[i]);
            mn = min(mn, cnt[i]);
        }

        if (mx * 2 >= M && count(mx) == 1)
            break;

        for (int i = 'A'; i <= 'Z'; i++) {
            if (!used[i] && cnt[i] == mn) {
                used[i] = true;
                printf("%c", i);
            }
        }

        printf(" -> ");
    }

    if (!check()) {
        printf("no winner");
    } else {
        for (int i = 'A'; i <= 'Z'; i++)
            if (cnt[i] == mx)
                printf("%c", i);
    }

    printf("\n");
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
