#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define INF 2e9

char str[12];
int arr[1001];
bool isX[1001];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

void solve(int n)
{
    memset(arr, 0, sizeof(arr));
    memset(isX, 0, sizeof(isX));

    arr[0] = INF;
    arr[n + 1] = n & 1 ? INF : -INF;

    for (int i = 1; i <= n; i++) {
        scanf("%s", str);
        if (str[0] == 'x')
            isX[i] = true;
        else
            arr[i] = atoi(str);
    }

    int hi = INF;
    int lo = -INF;

    bool valid = true;
    for (int i = 1; i <= n; i++) {
        if (isX[i]) {
            valid &= !isX[i + 1];
            if (i & 1)
                hi = min(hi, min(arr[i - 1], arr[i + 1]) - 1);
            else
                lo = max(lo, max(arr[i - 1], arr[i + 1]) + 1);
        } else {
            if (i & 1)
                valid &= (isX[i - 1] || arr[i] < arr[i - 1]) && (isX[i + 1] || arr[i] < arr[i + 1]);
            else
                valid &= (isX[i - 1] || arr[i] > arr[i - 1]) && (isX[i + 1] || arr[i] > arr[i + 1]);
        }
    }

    if (!valid) {
        lo = INF;
        hi = -INF;
    }

    if (lo == hi)
        printf("%d\n", lo);
    else if (lo > hi)
        printf("none\n");
    else
        printf("ambiguous\n");
}

int main(void)
{
    int N;
    while (scanf("%d", &N), N > 0)
        solve(N);
}
