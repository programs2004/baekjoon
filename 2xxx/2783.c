#include <stdio.h>

int main(void)
{
    int a, b;
    scanf("%d %d", &a, &b);

    int n;
    scanf("%d", &n);

    double min = a * 1000.0 / b;
    for (int i = 0; i < n; i++) {
        scanf("%d %d", &a, &b);

        double cur = a * 1000.0 / b;
        min = min < cur ? min : cur;
    }

    printf("%.2lf", min);
}
