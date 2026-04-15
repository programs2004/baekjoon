#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        long a, b;
        scanf("%ld %ld", &a, &b);

        printf("Data Set %d:\n", i);
        if (a <= b) {
            puts("no drought\n");
            continue;
        }

        int count = 0;
        for (int j = b; j < a; j *= 5)
            count++;

        for (int j = 0; j < count - 1; j++)
            printf("mega ");

        puts("drought\n");
    }
}
