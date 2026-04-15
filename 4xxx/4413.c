#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int cost[24];
char name1[21];
char name2[21];
char s1[6], s2[6];
char str[1001][60];

int main(void)
{
    for (int i = 0; i < 24; i++)
        scanf("%d ", &cost[i]);

    int n = 0;
    while (fgets(str[n], 60, stdin))
        n++;

    qsort(str, n, 60, strcmp);

    int sum = 0;
    for (int i = 0; i < n; i++) {
        int t1, t2, d1, d2;

        memset(name2, 0, sizeof(name2));
        sscanf(str[i], "%s %*d:%*d:%d:%*d %s %d", name1, &t1, s1, &d1);
        sscanf(str[i + 1], "%s %*d:%*d:%d:%*d %s %d", name2, &t2, s2, &d2);

        if (strcmp(name1, name2)) {
            if (sum > 0)
                printf("%s $%.2f\n", name1, sum / 100.0 + 2);
            sum = 0;
        } else if (!strcmp(s1, "enter") && !strcmp(s2, "exit")) {
            sum += cost[t1] * abs(d1 - d2) + 100;
        }
    }
}
