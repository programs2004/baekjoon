#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y, z;
} pii;

int N;
pii arr[10000];

int min(int x, int y)
{
    return x < y ? x : y;
}

int distance(int i)
{
    int x = 1e6;
    int y = 1e6;

    for (int j = 0; j < N; j++) {
        if (i == j)
            continue;

        int tmp = abs(arr[i].x - arr[j].x) + abs(arr[i].y - arr[j].y) + abs(arr[i].z - arr[j].z);
        if (x > tmp) {
            y = x;
            x = tmp;
        } else if (y > tmp) {
            y = tmp;
        }
    }

    return x + y;
}

int main(void)
{
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d %d %d", &arr[i].x, &arr[i].y, &arr[i].z);

    int res = 1e6;
    for (int i = 0; i < N; i++)
        res = min(res, distance(i));

    printf("%d", res);
}
