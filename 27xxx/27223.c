#include <stdio.h>

int len;
int arr[32];
int cnt[32];

void dfs(int idx, int num)
{
    static int ans[32];

    if (idx == len) {
        if (num < 0)
            return;

        for (int i = 0; i < len; i++) {
            for (int j = 0; j < cnt[i]; j++) {
                printf("%d ", j < ans[i] ? -arr[i] : arr[i]);
            }
        }
        puts("");
    } else {
        for (int i = 0; i <= cnt[idx]; i++) {
            ans[idx] = i;
            dfs(idx + 1, i & 1 ? -num : num);
        }
    }
}

int main(void)
{
    int n;
    scanf("%d", &n);

    int m = n < 0 ? -n : n;
    for (long i = 2; i * i <= m; i++) {
        if (m % i)
            continue;

        while (m % i == 0) {
            m /= i;
            cnt[len]++;
        }

        arr[len++] = i;
    }

    if (m > 1) {
        cnt[len]++;
        arr[len++] = m;
    }

    dfs(0, n);
}
