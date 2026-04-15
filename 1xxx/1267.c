#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int a = 0, b = 0;
    for (int i = 0; i < n; i++) {
        int num;
        scanf("%d", &num);

        a += (num / 30 + 1) * 10;
        b += (num / 60 + 1) * 15;
    }

    if (a < b)
        printf("Y %d", a);
    else if (b < a)
        printf("M %d", b);
    else
        printf("Y M %d", a);
}
