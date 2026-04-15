#include <stdio.h>
#include <string.h>

int N;
int arr[18], tmp[18];

int get(int *arr, int x, int y)
{
    return (arr[x] >> (N - y - 1)) & 1;
}

void tog(int x, int y)
{
    if (0 <= x && x < N && 0 <= y && y < N)
        tmp[x] ^= 1 << (N - y - 1);
}

void turn(int x, int y)
{
    tog(x, y);
    tog(x - 1, y);
    tog(x, y - 1);
    tog(x + 1, y);
    tog(x, y + 1);
}

int main(void)
{
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            int k;
            scanf("%d", &k);
            arr[i] <<= 1;
            arr[i] |= k;
        }
    }

    int min = N * N + 1;
    for (int i = 0; i < (1 << N); i++) {
        int cnt = 0;
        memcpy(tmp, arr, sizeof arr);

        for (int j = 0; j < N; j++) {
            if (get(&i, 0, j)) {
                cnt++;
                turn(0, j);
            }
        }

        for (int j = 1; j < N; j++) {
            for (int k = 0; k < N; k++) {
                if (get(tmp, j - 1, k) == 1) {
                    cnt++;
                    turn(j, k);
                }
            }
        }

        int sum = 0;
        for (int j = 0; j < N; j++)
            sum |= tmp[j];

        if (sum == 0)
            min = min < cnt ? min : cnt;
    }
}
