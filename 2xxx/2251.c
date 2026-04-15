#include <stdbool.h>
#include <stdio.h>

int A, B, C;
bool res[201];
bool visit[201][201];

int min(int x, int y)
{
    return x < y ? x : y;
}

int max(int x, int y)
{
    return x > y ? x : y;
}

void solve(int a, int b, int c)
{
    if (visit[a][b])
        return;

    visit[a][b] = true;
    if (a == 0)
        res[c] = true;

    solve(max(0, a + c - C), b, c + min(a, C - c));
    solve(max(0, a + b - B), b + min(a, B - b), c);
    solve(a, max(0, b + c - C), c + min(b, C - c));
    solve(a + min(b, A - a), max(0, a + b - A), c);
    solve(a + min(c, A - a), b, max(0, a + c - A));
    solve(a, b + min(c, B - b), max(0, b + c - B));
}

int main(void)
{
    scanf("%d %d %d", &A, &B, &C);

    solve(0, 0, C);

    for (int i = 0; i <= C; i++)
        if (res[i])
            printf("%d ", i);
}
