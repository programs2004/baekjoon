#include <stdio.h>

int N, M;
int arr[10];

int min(int x, int y)
{
    return x < y ? x : y;
}

int solve(int idx, int val)
{
    if (val == (1 << N) - 1)
        return 0;
    if (idx == M)
        return 1e6;
    return min(solve(idx + 1, val), solve(idx + 1, val | arr[idx]) + 1);
}

int main(void)
{
    scanf("%d %d", &N, &M);

    for (int i = 0; i < M; i++) {
        int O;
        scanf("%d", &O);

        for (int j = 0; j < O; j++) {
            int P;
            scanf("%d", &P);
            arr[i] |= (1 << (P - 1));
        }
    }

    int cnt = solve(0, 0);
    printf("%d", cnt < 1e6 ? cnt : -1);
}
