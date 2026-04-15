#include <stdio.h>

long cnt[26];
char arr[50][51];

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 0; i < N; i++)
        scanf("%s", arr[i]);

    for (int i = 0; i < N * 2; i++)
        for (int j = 0; j < M * 2; j++)
            cnt[arr[i % N][j % M] - 'A'] += (i + 1) * (j + 1) * (N * 2 - i) * (M * 2 - j);

    for (int i = 0; i < 26; i++)
        printf("%ld\n", cnt[i]);
}
