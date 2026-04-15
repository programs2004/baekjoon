#include <stdio.h>

void solve(int n)
{
    if (n > 1) {
        solve(n / 2);
        printf("%d", n % 2 ? 7 : 4);
    }
}

int main(void)
{
    int N;
    scanf("%d", &N);
    solve(N + 1);
}
