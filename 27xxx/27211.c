#include <ctype.h>
#include <stdio.h>

int n, m;
int arr[1000][1000];

void dfs(int r, int c)
{
    r = (r + n) % n;
    c = (c + m) % m;
    if (arr[r][c])
        return;

    arr[r][c] = 1;
    dfs(r - 1, c);
    dfs(r, c - 1);
    dfs(r + 1, c);
    dfs(r, c + 1);
}

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

int main(void)
{
    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            arr[i][j] = scan();

    int cnt = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (!arr[i][j]) {
                cnt++;
                dfs(i, j);
            }
        }
    }

    printf("%d", cnt);
}
