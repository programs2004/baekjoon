#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int sum = 0;
    for (int i = 0; i < n; i++) {
        char str[21];
        scanf("%s", str);
        sum += (str[0] == 'C');
    }

    printf("%d", sum);
}
