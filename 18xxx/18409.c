#include <stdio.h>

char str[51];

int main(void)
{
    int n;
    scanf("%d %s", &n, str);

    int sum = 0;
    for (int i = 0; i < n; i++) {
        int c = str[i];
        sum += (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
    }

    printf("%d", sum);
}
