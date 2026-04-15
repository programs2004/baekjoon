#include <math.h>
#include <stdio.h>

int main(void)
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    double d = sqrt(b * b + c * c);
    for (int i = 0; i < a; i++) {
        int num;
        scanf("%d", &num);

        if (num <= b || num <= c || num <= d)
            puts("DA");
        else
            puts("NE");
    }
}
