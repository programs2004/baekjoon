#include <math.h>
#include <stdio.h>

void solve(void)
{
    int N;
    scanf("%d", &N);

    int idx = 0;
    double max = 0;

    for (int i = 1; i <= N; i++) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);

        double x = fmax(b / (a * 2.0), 0);
        double y = -a * x * x + b * x + c;

        if (max < y) {
            idx = i;
            max = y;
        }
    }

    printf("%d\n", idx);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
