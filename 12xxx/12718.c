#include <stdio.h>
#include <string.h>

int arr[3][3];

long comb(long n, int r)
{
    if (r == 1)
        return n;

    if (r == 2)
        return n * (n - 1) / 2;

    return n * (n - 1) * (n - 2) / 6;
}

void solve(int num)
{
    long x, y;
    int N, M, A, B, C, D;
    scanf("%d %d %d %d %d %ld %ld %d", &N, &A, &B, &C, &D, &x, &y, &M);

    for (int i = 0; i < N; i++) {
        arr[x % 3][y % 3]++;
        x = (A * x + B) % M;
        y = (C * y + D) % M;
    }

    long sum = 0;
    for (int i = 0; i < 9; i++) {
        for (int j = i; j < 9; j++) {
            for (int k = j; k < 9; k++) {
                int ax = i / 3, ay = i % 3;
                int bx = j / 3, by = j % 3;
                int cx = k / 3, cy = k % 3;
                if ((ax + bx + cx) % 3 || (ay + by + cy) % 3)
                    continue;

                if (i == k)
                    sum += comb(arr[ax][ay], 3);
                else if (i == j)
                    sum += comb(arr[ax][ay], 2) * comb(arr[cx][cy], 1);
                else if (j == k)
                    sum += comb(arr[bx][by], 2) * comb(arr[ax][ay], 1);
                else
                    sum += comb(arr[ax][ay], 1) * comb(arr[bx][by], 1) * comb(arr[cx][cy], 1);
            }
        }
    }

    memset(arr, 0, sizeof(arr));
    printf("Case #%d: %ld\n", num, sum);
}

int main(void)
{
    int T;
    scanf("%d", &T);

    for (int i = 1; i <= T; i++)
        solve(i);
}
