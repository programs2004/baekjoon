#include <stdbool.h>
#include <stdio.h>
#include <string.h>

bool check[10240];

int find(int n, int m)
{
    memset(check, 0, sizeof(check));
    while (1) {
        n = n % m * 10;
        if (check[n])
            break;
        check[n] = true;
    }
    return n;
}

void solve(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    int cnt = 0;
    int num = find(N, M);
    printf("%d.", N / M);

    while (1) {
        N = N % M * 10;
        if (N == num) {
            printf(cnt++ < 1 ? "(" : ")");
            if (cnt > 1)
                break;
        }
        printf("%d", N / M);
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
