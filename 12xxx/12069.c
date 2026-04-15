#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int arr[3][2000];
int map[100000001];

bool check(int ne, int nt, int p, int q)
{
    for (int i = 0; i < ne; i++) {
        for (int j = 0; j < nt; j++) {
            long val = (long)p * arr[1][i] * arr[2][j];
            if (val % q)
                continue;

            val /= q;
            if (val < 1e8 && map[val] && map[val] != arr[1][i])
                return true;
        }
    }
    return false;
}

void solve(int num)
{
    int np, ne, nt;
    scanf("%d %d %d", &np, &ne, &nt);

    for (int i = 0; i < np; i++)
        scanf("%d", &arr[0][i]);
    for (int i = 0; i < ne; i++)
        scanf("%d", &arr[1][i]);
    for (int i = 0; i < nt; i++)
        scanf("%d", &arr[2][i]);

    memset(map, 0, sizeof(map));
    for (int i = 0; i < np; i++)
        for (int j = 0; j < ne; j++)
            map[arr[0][i] * arr[1][j]] = arr[1][j];

    int m;
    scanf("%d", &m);
    printf("Case #%d:\n", num);

    while (m--) {
        int p, q;
        scanf("%d %d", &p, &q);
        puts(check(ne, nt, p, q) ? "Yes" : "No");
    }
}

int main(void)
{
    int t;
    scanf("%d", &t);
    for (int i = 1; i <= t; i++)
        solve(i);
}
