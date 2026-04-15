#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int sum = 0;
    for (int i = 0; i < n; i++) {
        char str[9];
        scanf("%s", str);

        if (!strcmp(str, "Poblano"))
            sum += 1500;
        else if (!strcmp(str, "Mirasol"))
            sum += 6000;
        else if (!strcmp(str, "Serrano"))
            sum += 15500;
        else if (!strcmp(str, "Cayenne"))
            sum += 40000;
        else if (!strcmp(str, "Thai"))
            sum += 75000;
        else if (!strcmp(str, "Habanero"))
            sum += 125000;
    }

    printf("%d", sum);
}
