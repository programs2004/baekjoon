#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    char s[1001];
    scanf("%s", s);

    int a = 0, b = 0, c = 0, d = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == 'N')
            a++;
        else if (s[i] == 'S')
            b++;
        else if (s[i] == 'E')
            c++;
        else if (s[i] == 'W')
            d++;
    }

    printf("%d", abs(a - b) + abs(c - d));
}
