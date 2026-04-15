#include <math.h>
#include <stdio.h>

int main(void)
{
    int N;
    scanf("%d", &N);

    int cnt = 0;
    for (int i = sqrt(N); i >= 1; i--) {
        int j = N / i;
        if (i != j && N % i == 0 && (i + j) % 2 == 0) {
            cnt++;
            printf("%d\n", (i + j) / 2);
        }
    }

    if (cnt == 0)
        printf("-1");
}
