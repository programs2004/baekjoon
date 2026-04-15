#include <stdio.h>
#include <string.h>

char s[488896], num[7];

int main(void)
{
    for (int i = 1; i <= 100000; i++) {
        sprintf(num, "%d", i);
        strcat(s, num);
    }
    scanf("%s", num);
    printf("%d", strstr(s, num) - s + 1);
}
