#include <stdio.h>

int J[1001][1001];
int O[1001][1001];
int I[1001][1001];
char arr[1001][1001];

int sum(int arr[][1001], int x1, int y1, int x2, int y2)
{
    return arr[x2][y2] - arr[x2][y1 - 1] - arr[x1 - 1][y2] + arr[x1 - 1][y1 - 1];
}

int main(void)
{
    int M, N, K;
    scanf("%d %d %d", &M, &N, &K);

    for (int i = 1; i <= M; i++)
        scanf("%s", &arr[i][1]);

    for (int i = 1; i <= M; i++) {
        for (int j = 1; j <= N; j++) {
            J[i][j] = (arr[i][j] == 'J') - sum(J, i, j, i, j);
            O[i][j] = (arr[i][j] == 'O') - sum(O, i, j, i, j);
            I[i][j] = (arr[i][j] == 'I') - sum(I, i, j, i, j);
        }
    }

    while (K--) {
        int a, b, c, d;
        scanf("%d %d %d %d", &a, &b, &c, &d);
        printf("%d %d %d\n", sum(J, a, b, c, d), sum(O, a, b, c, d), sum(I, a, b, c, d));
    }
}
