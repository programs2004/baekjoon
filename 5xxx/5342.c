#include <stdio.h>
#include <string.h>

int main(void)
{
    double sum = 0;
    while (1) {
        char str[20];
        scanf("%s", str);

        if (!strcmp(str, "Paper"))
            sum += 57.99;
        else if (!strcmp(str, "Printer"))
            sum += 120.50;
        else if (!strcmp(str, "Planners"))
            sum += 31.25;
        else if (!strcmp(str, "Binders"))
            sum += 22.50;
        else if (!strcmp(str, "Calendar"))
            sum += 10.95;
        else if (!strcmp(str, "Notebooks"))
            sum += 11.20;
        else if (!strcmp(str, "Ink"))
            sum += 66.95;
        else
            break;
    }

    printf("$%.2f", sum);
}
