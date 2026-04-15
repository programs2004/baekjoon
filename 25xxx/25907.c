#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int lo = 0;
    int hi = n;

    while (lo + 1 < hi) {
        int mid = (lo + hi) / 2;

        printf("? %d\n", mid);
        fflush(stdout);

        int num;
        scanf("%d", &num);

        if (mid < num * 2)
            lo = mid;
        else
            hi = mid;
    }

    printf("! %d", hi);
}
