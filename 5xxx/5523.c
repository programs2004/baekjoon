#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int countA = 0, countB = 0;

    for (int i = 0; i < n; i++) {
        int a, b;
        scanf("%d %d", &a, &b);

        if (a > b)
            countA++;
        else if (b > a)
            countB++;
    }

    printf("%d %d", countA, countB);
}
