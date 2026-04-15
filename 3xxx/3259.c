#include <stdbool.h>
#include <stdio.h>

int N;
int K[20][21];
int L[20][21];

bool check(int bit)
{
    for (int i = 0; i < N; i++) {
        if ((bit >> i) & 1) {
            for (int j = 1; j <= K[i][0]; j++)
                if (!(bit >> (K[i][j] - 1) & 1))
                    return false;

            for (int j = 1; j <= L[i][0]; j++)
                if (bit >> (L[i][j] - 1) & 1)
                    return false;
        } else {
            int cnt = 0;

            for (int j = 1; j <= K[i][0]; j++)
                if (!(bit >> (K[i][j] - 1) & 1))
                    cnt++;

            for (int j = 1; j <= L[i][0]; j++)
                if (bit >> (L[i][j] - 1) & 1)
                    cnt++;

            if (cnt == 0)
                return false;
        }
    }

    return true;
}

int solve(void)
{
    for (int i = 0; i < (1 << N); i++)
        if (check(i))
            return i;

    return -1;
}

int main(void)
{
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        scanf("%d", &K[i][0]);
        for (int j = 1; j <= K[i][0]; j++)
            scanf("%d", &K[i][j]);

        scanf("%d", &L[i][0]);
        for (int j = 1; j <= L[i][0]; j++)
            scanf("%d", &L[i][j]);
    }

    int bit = solve();

    for (int i = 0; i < N; i++)
        printf(bit >> i & 1 ? "true\n" : "false\n");
}
