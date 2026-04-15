#include <stdio.h>
#include <string.h>

int arr[50][50];
int map[50][50];
int tmp[50][50];

int dr[] = {0, 0, -1, -1, -1, 0, 1, 1, 1};
int dc[] = {0, -1, -1, 0, 1, 1, 1, 0, -1};

int get(int n, int r, int c)
{
    if (r < 0 || c < 0 || r >= n || c >= n)
        return 0;
    return arr[r][c];
}

int count(int n, int r, int c)
{
    int sum = 0;
    sum += !!get(n, r - 1, c - 1);
    sum += !!get(n, r - 1, c + 1);
    sum += !!get(n, r + 1, c - 1);
    sum += !!get(n, r + 1, c + 1);
    return sum;
}

void query(int n, int d, int s)
{
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int r = (i + s * (n + dr[d])) % n;
            int c = (j + s * (n + dc[d])) % n;
            arr[r][c] += tmp[r][c] = map[i][j];
        }
    }

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (tmp[i][j])
                arr[i][j] += count(n, i, j);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (arr[i][j] > 1 && !tmp[i][j]) {
                map[i][j] = 1;
                arr[i][j] -= 2;
            } else {
                map[i][j] = 0;
            }
        }
    }
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &arr[i][j]);

    map[n - 1][0] = map[n - 1][1] = 1;
    map[n - 2][0] = map[n - 2][1] = 1;

    while (m--) {
        int a, b;
        scanf("%d %d", &a, &b);
        query(n, a, b);
    }

    int sum = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            sum += arr[i][j];

    printf("%d", sum);
}
