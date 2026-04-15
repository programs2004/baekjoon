#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        double v;
        char str[3];
        scanf("%lf %s", &v, str);

        if (!strcmp(str, "kg"))
            printf("%.4lf lb\n", v * 2.2046);
        else if (!strcmp(str, "lb"))
            printf("%.4lf kg\n", v * 0.4536);
        else if (!strcmp(str, "l"))
            printf("%.4lf g\n", v * 0.2642);
        else if (!strcmp(str, "g"))
            printf("%.4lf l\n", v * 3.7854);
    }
}
