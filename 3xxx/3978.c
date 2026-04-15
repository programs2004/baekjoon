#include <stdbool.h>
#include <stdio.h>
#include <string.h>

char res[101];
char str[10001];
bool used[260000];

void solve(void)
{
    int N, M, K;
    scanf("%d %d %d %s", &N, &M, &K, str);

    if (K == 1) {
        for (int i = 0; i < M; i++)
            printf("a");
        printf("\n");
        return;
    }

    int len = 1;
    int mod = K;

    while (true) {
        memset(used, 0, sizeof(used));

        int hash = 0;
        for (int i = 0; i < N; i++) {
            hash = (hash * K + str[i] - 'a') % mod;
            if (i >= len - 1)
                used[hash] = true;
        }

        for (int i = 0; i < mod; i++) {
            if (used[i])
                continue;

            res[len] = 0;
            for (int j = len - 1; j >= 0; j--) {
                res[j] = i % K + 'a';
                i /= K;
            }

            puts(res);
            return;
        }

        len++;
        mod *= K;
    }
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
