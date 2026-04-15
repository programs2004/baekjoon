#include <math.h>
#include <stdio.h>

int main(void)
{
    int n, m;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        double w;
        scanf("%d %lf", &m, &w);

        double sum = 0;
        while (m--) {
            double num;
            scanf("%lf", &num);
            sum += pow(num, 3) * M_PI / 750;
        }

        printf("Data Set %d:\n", i);
        puts(w > sum ? "No\n" : "Yes\n");
    }
}
