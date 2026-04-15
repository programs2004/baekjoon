#include <stdio.h>

long arr[1001][16];

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    while (M--) {
        int u, v;
        scanf("%d %d", &u, &v);
        arr[u][v / 64] |= 1L << (v & 63);
    }

    long sum = 0;
    for (int i = 1; i <= N; i++) {
        for (int j = i + 1; j <= N; j++) {
            int cnt = 0;
            for (int k = 0; k < 16; k++)
                cnt += __builtin_popcountl(arr[i][k] & arr[j][k]);

            sum += cnt * (cnt - 1) / 2;
        }
    }

    printf("%ld", sum);
}
