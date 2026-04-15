#include <stdio.h>
#include <string.h>

int main(void)
{
    int a, b;
    scanf("%d %d", &a, &b);

    int sumA = 0;
    int sumB = 0;
    int sumC = 0;

    for (int i = 0; i < a; i++) {
        int num;
        char str[20];
        scanf("%d %s", &num, str);

        sumA += num;
        if (!strcmp(str, "bedroom"))
            sumB += num;
        else if (!strcmp(str, "balcony"))
            sumC += num;
    }

    double c = sumA - sumC * 0.5;
    printf("%d\n%d\n%.1f", sumA, sumB, c * b);
}
