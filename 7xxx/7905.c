#include <stdio.h>

typedef struct {
    int x1, y1, x2, y2;
} pii;

int N, M, K;
pii arr[100];

const char *solve(void)
{
    scanf("%d %d %d", &N, &M, &K);

    for (int i = 0; i < K; i++)
        scanf("%d %d %d %d", &arr[i].x1, &arr[i].y1, &arr[i].x2, &arr[i].y2);

    for (int i = 0; i < K; i++)
        for (int j = i + 1; j < K; j++)
            if (arr[i].x1 < arr[j].x2 && arr[j].x1 < arr[i].x2 && arr[i].y1 < arr[j].y2 && arr[j].y1 < arr[i].y2)
                return "NONDISJOINT";

    for (int i = 0; i < K; i++)
        if (arr[i].x1 < 0 || arr[i].y1 < 0 || arr[i].x2 > N || arr[i].y2 > M)
            return "NONCONTAINED";

    int sum = 0;
    for (int i = 0; i < K; i++)
        sum += (arr[i].x1 - arr[i].x2) * (arr[i].y1 - arr[i].y2);

    return sum < N * M ? "NONCOVERING" : "OK";
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        puts(solve());
}
