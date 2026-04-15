#include <stdio.h>

int main(void)
{
    int a, b;
    scanf("%d %d", &a, &b);

    int c, d;
    scanf("%d %d", &c, &d);

    int time1 = a + c;
    int time2 = b + d;

    if (time1 < time2)
        puts("Hanyang Univ.");
    else if (time1 > time2)
        puts("Yongdap");
    else
        puts("Either");
}
