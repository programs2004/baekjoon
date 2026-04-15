#include <ctype.h>
#include <stdio.h>

#define N 1501

int arr[N * 2][N * 2];

int max(int a, int b)
{
    return a > b ? a : b;
}

int query1(int r, int c1, int c2)
{
    int num = 0;
    for (c1 += N, c2 += N; c1 < c2; c1 /= 2, c2 /= 2) {
        if (c1 & 1)
            num = max(num, arr[r][c1++]);
        if (c2 & 1)
            num = max(num, arr[r][--c2]);
    }
    return num;
}

int query2(int r1, int c1, int r2, int c2)
{
    int num = 0;
    for (r1 += N, r2 += N; r1 < r2; r1 /= 2, r2 /= 2) {
        if (r1 & 1)
            num = max(num, query1(r1++, c1, c2));
        if (r2 & 1)
            num = max(num, query1(--r2, c1, c2));
    }
    return num;
}

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

int main(void)
{
    int n = scan();
    int m = scan();

    while (n--) {
        int r1 = scan() + N;
        int c1 = scan() + N;
        int r2 = scan() + N;
        int c2 = scan() + N;

        arr[r1][c1]++;
        arr[r1][c2]--;
        arr[r2][c1]--;
        arr[r2][c2]++;
    }

    for (int r = N; r < N * 2; r++)
        for (int c = N; c < N * 2; c++)
            arr[r][c] += arr[r][c - 1];

    for (int r = N; r < N * 2; r++)
        for (int c = N; c < N * 2; c++)
            arr[r][c] += arr[r - 1][c];

    for (int r = N; r < N * 2; r++)
        for (int c = N - 1; c > 0; c--)
            arr[r][c] = max(arr[r][c * 2], arr[r][c * 2 + 1]);

    for (int r = N - 1; r > 0; r--)
        for (int c = 0; c < N * 2; c++)
            arr[r][c] = max(arr[r * 2][c], arr[r * 2 + 1][c]);

    while (m--) {
        int r1 = scan();
        int c1 = scan();
        int r2 = scan();
        int c2 = scan();
        printf("%d\n", query2(r1, c1, r2, c2));
    }
}
