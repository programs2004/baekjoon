#include <stdio.h>

int *ptr[3000], arr[3000][3000];

int main(void)
{
    int N, M, q;
    scanf("%d %d %d", &N, &M, &q);

    for (int i = 0; i < N; i++)
        ptr[i] = arr[i];

    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            scanf("%d", &ptr[i][j]);

    while (q--) {
        int t, i, j, k;
        scanf("%d %d %d", &t, &i, &j);
        if (t) {
            int *tmp = ptr[i];
            ptr[i] = ptr[j];
            ptr[j] = tmp;
        } else {
            scanf("%d", &k);
            ptr[i][j] = k;
        }
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            printf("%d ", ptr[i][j]);
        }
        puts("");
    }
}
