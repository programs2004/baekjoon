#include <stdio.h>

int arr[100][2];

int get(int bit, int idx)
{
    return (bit >> idx) & 1;
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    int i, j;
    for (i = 0; i < M; i++)
        scanf("%d %d", &arr[i][0], &arr[i][1]);

    for (i = 0; i < (1 << N); i++) {
        for (j = 0; j < M; j++) {
            int x = arr[j][0];
            int y = arr[j][1];
            x = x < 0 ? !get(i, ~x) : get(i, x - 1);
            y = y < 0 ? !get(i, ~y) : get(i, y - 1);
            if (!(x | y))
                break;
        }
        if (j == M)
            break;
    }

    printf("%d\n", i < (1 << N));

    if (i < (1 << N))
        for (j = 0; j < N; j++)
            printf("%d ", get(i, j));
}
