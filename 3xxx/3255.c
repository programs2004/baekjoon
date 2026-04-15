#include <stdbool.h>
#include <stdio.h>

typedef struct {
    int x1, y1, x2, y2;
} pii;

int N;
pii arr[100];
bool visit[100];

int dfs(int d)
{
    int x = arr[d].x1;
    int y = arr[d].y2;

    int sum = 1;
    for (int i = d + 1; i < N; i++) {
        if (arr[i].x1 > x || x > arr[i].x2)
            continue;
        if (arr[i].y1 > y || y > arr[i].y2)
            continue;

        if (!visit[i]) {
            sum += dfs(i);
            visit[i] = true;
        }
    }

    return sum;
}

int main(void)
{
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d %d %d %d", &arr[i].x1, &arr[i].y1, &arr[i].x2, &arr[i].y2);

    printf("%d", dfs(0));
}
