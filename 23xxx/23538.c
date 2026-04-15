#include <math.h>
#include <stdio.h>

#define pow3(n) ((n) * (n) * (n))
#define pow4(n) (pow3(n) * (n))
#define pow5(n) (pow4(n) * (n))

int main(void)
{
    int n;
    scanf("%d", &n);

    long sum = 0;
    for (int i = 1; pow5(i) < n; i++) {
        for (int j = 1; pow5(i) + pow4(j) < n; j++) {
            for (int k = 1; pow5(i) + pow4(j) + pow3(k) < n; k++) {
                sum += sqrt(n - pow5(i) - pow4(j) - pow3(k) - 1);
            }
        }
    }

    printf("%ld", sum);
}
