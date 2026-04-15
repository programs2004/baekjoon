#include <stdbool.h>
#include <stdio.h>

int M, N;
int arr[200][2];
int pos[1000][2];

bool check(int x, int y)
{
    for (int k, j = 1; j < M; j++) {
        for (k = 0; k < N; k++) {
            int dx = pos[k][0] - arr[j][0];
            int dy = pos[k][1] - arr[j][1];
            if (x == dx && y == dy)
                break;
        }

        if (k == N)
            return false;
    }

    return true;
}

int main(void)
{
    scanf("%d", &M);

    for (int i = 0; i < M; i++)
        scanf("%d %d", &arr[i][0], &arr[i][1]);

    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d %d", &pos[i][0], &pos[i][1]);

    int dx, dy;
    for (int i = 0; i < N; i++) {
        dx = pos[i][0] - arr[0][0];
        dy = pos[i][1] - arr[0][1];
        if (check(dx, dy))
            break;
    }

    printf("%d %d", dx, dy);
}
