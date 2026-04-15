#include <stdio.h>

int main(void)
{
    int t;
    scanf("%d", &t);

    for (int i = 1; i <= t; i++) {
        int n, m, k;
        scanf("%d %d %d", &n, &m, &k);

        int sum = 0;
        for (int j = 0; j < n; j++) {
            int a, b;
            scanf("%d %d", &a, &b);

            if (a <= m * k) {
                sum += b;
            }
        }

        printf("Data Set %d:\n%d\n\n", i, sum);
    }
}
