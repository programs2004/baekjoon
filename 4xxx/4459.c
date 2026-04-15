#include <stdio.h>

char arr[51][66];

int main(void)
{
    int m;
    scanf("%d\n", &m);

    for (int i = 1; i <= m; i++)
        gets(arr[i]);

    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int num;
        scanf("%d", &num);

        printf("Rule %d: ", num);

        if (num < 1 || num > m)
            puts("No such rule");
        else
            printf("%s\n", arr[num]);
    }
}
