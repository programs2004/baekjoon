#include <stdio.h>
#include <string.h>

char str[23];

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        scanf("%s", str);

        if (!strcmp(str, "Algorithm"))
            puts("204");
        else if (!strcmp(str, "DataAnalysis"))
            puts("207");
        else if (!strcmp(str, "ArtificialIntelligence"))
            puts("302");
        else if (!strcmp(str, "CyberSecurity"))
            puts("B101");
        else if (!strcmp(str, "Network"))
            puts("303");
        else if (!strcmp(str, "Startup"))
            puts("501");
        else if (!strcmp(str, "TestStrategy"))
            puts("105");
    }
}
