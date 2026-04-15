#include <stdbool.h>
#include <stdio.h>

int arr[1001];
bool check[51];

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 1; i <= M; i++) {
        int L, R;
        scanf("%d %d", &L, &R);
        for (int j = L; j <= R; j++)
            arr[j] = i;
    }

    for (int i = 1; i <= N; i++)
        check[arr[i]] = true;

    int cnt = 0;
    for (int i = 1; i <= M; i++)
        if (check[i])
            cnt++;

    printf("%ld", 1L << cnt);
}
