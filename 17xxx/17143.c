#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int s, d, z;
} Cord;

Cord arr[100][100], tmp[100][100];

int main(void)
{
    int R, C, M;
    scanf("%d %d %d", &R, &C, &M);

    while (M--) {
        int r, c, s, d, z;
        scanf("%d %d %d %d %d", &r, &c, &s, &d, &z);
        arr[r - 1][c - 1] = (Cord){s, d - 1, z};
    }

    int sum = 0;
    for (int i = 0; i < C; i++) {
        for (int j = 0; j < R; j++) {
            if (arr[j][i].z) {
                sum += arr[j][i].z;
                arr[j][i] = (Cord){0, 0, 0};
                break;
            }
        }

        memset(tmp, 0, sizeof tmp);
        for (int j = 0; j < R; j++) {
            for (int k = 0; k < C; k++) {
                Cord t = arr[j][k];
                int r = j, c = k;
                int mod = t.d < 2 ? (R - 1) * 2 : (C - 1) * 2;

                if (t.d == 0)
                    r -= t.s % mod;
                if (t.d == 1)
                    r += t.s % mod;
                if (t.d == 2)
                    c += t.s % mod;
                if (t.d == 3)
                    c -= t.s % mod;

                if (r < 0)
                    r = -r, t.d ^= 1;
                if (c < 0)
                    c = -c, t.d ^= 1;
                if (r >= R)
                    r = (R - 1) - (r - (R - 1)), t.d ^= 1;
                if (c >= C)
                    c = (C - 1) - (c - (C - 1)), t.d ^= 1;
                if (r < 0)
                    r = -r, t.d ^= 1;
                if (c < 0)
                    c = -c, t.d ^= 1;

                if (tmp[r][c].z < t.z)
                    tmp[r][c] = (Cord){t.s, t.d, t.z};
            }
        }
        memcpy(arr, tmp, sizeof tmp);
    }
}
