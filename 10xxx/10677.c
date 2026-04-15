#include <stdio.h>

int parse(int num, int from, int to)
{
    int a = num / from / from;
    int b = num / from % from;
    int c = num % from;
    return a * to * to + b * to + c;
}

void solve(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    int x = 10;
    int y = 10;

    while (N != M) {
        if (N < M) {
            N = parse(N, x, x + 1);
            x++;
        } else {
            M = parse(M, y, y + 1);
            y++;
        }
    }

    printf("%d %d\n", x, y);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
