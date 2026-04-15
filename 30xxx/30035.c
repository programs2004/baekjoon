#include <stdbool.h>
#include <stdio.h>
#include <string.h>

struct {
    char name[1001];
    bool isFixed;
    int num;
} tiers[1000];

int specific;
char name[1001];

int min(int x, int y)
{
    return x < y ? x : y;
}

int solve(long M, int T, int *high, int *low)
{
    int rank = 1;
    for (int i = 0; i < T; i++) {
        int K = tiers[i].num;
        if (tiers[i].isFixed) {
            K = min(M, K);
        } else {
            K = (M * K) / 100;
        }

        M -= K;
        if (!strcmp(tiers[i].name, name)) {
            int L = (K + 3) / 4, last = 0, remain = K;
            for (int i = 1; i <= specific; i++) {
                K = min(remain, L);

                rank += last;

                last = K;
                remain -= K;
            }

            *high = rank;
            *low = rank + K - 1;
        }

        rank += K;
    }

    return M;
}

int main(void)
{
    int N, T;
    scanf("%d%d", &N, &T);

    for (int i = 0; i < T; i++) {
        scanf("%s %d", tiers[i].name, &tiers[i].num);
        tiers[i].isFixed = (getchar() != '%');
    }

    scanf("%s", name);

    int len = strlen(name), num = name[len - 1];
    if ('1' <= num && num <= '4') {
        specific = num - '0';
        name[len - 1] = 0;
    }

    int high = 1, low = 0;
    if (solve(N, T, &high, &low) != 0) {
        puts("Invalid System");
    } else if (high > low) {
        puts("Liar");
    } else {
        printf("%d %d", high, low);
    }
}
