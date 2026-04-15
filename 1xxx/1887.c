#include <stdio.h>

int arr[52];

int main(void)
{
    int M, N, T;
    scanf("%d %d", &M, &N);

    for (int i = 0; i < N; i++) {
        scanf("%d", &T);
        for (int j = 0, k; j < T; j++) {
            scanf("%d", &k);
            arr[i] |= 1 << (k - 1);
        }
    }

    int cnt = 0;
    for (int i = 0, j; i < (1 << M); i++) {
        for (j = 0; j < N; j++)
            if ((i & arr[j]) == arr[j])
                break;

        if (j == N)
            cnt++;
    }

    printf("%d", cnt);
}
