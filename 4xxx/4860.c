#include <stdio.h>

int arr[10];
int tmp[10];

int min(int x, int y)
{
    return x < y ? x : y;
}

int solve(void)
{
    int N = 0;

    char c;
    while (scanf("%d%c", &arr[N++], &c), c != '\n')
        ;

    if (N == 2)
        return arr[1] - arr[0];

    if (N & 1) {
        if (!arr[0]) {
            arr[0] = arr[1];
            arr[1] = 0;
        }

        int mx = 0;
        for (int i = 0; i <= N / 2; i++) {
            mx *= 10;
            mx += arr[i];
        }

        int mn = 0;
        for (int i = N - 1; i > N / 2; i--) {
            mn *= 10;
            mn += arr[i];
        }

        return mx - mn;
    }

    int diff = 1e6;
    for (int i = 1; i < N; i++) {
        if (!arr[i - 1])
            continue;

        tmp[0] = arr[i];
        tmp[N - 1] = arr[i - 1];

        for (int j = 1; j < i; j++)
            tmp[j] = arr[j - 1];
        for (int j = i; j < N - 1; j++)
            tmp[j] = arr[j + 1];

        int mx = 0;
        for (int j = 0; j < N / 2; j++) {
            mx *= 10;
            mx += tmp[j];
        }

        int mn = 0;
        for (int j = N - 1; j >= N / 2; j--) {
            mn *= 10;
            mn += tmp[j];
        }

        diff = min(diff, mx - mn);
    }

    return diff;
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        printf("%d\n", solve());
}
