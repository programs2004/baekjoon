#include <stdio.h>
#include <string.h>

char s[10];

int main(void)
{
    int n;
    scanf("%d %s", &n, s);

    if (!strcmp(s, "miss"))
        printf("0");
    else if (!strcmp(s, "bad"))
        printf("%d", n * 200);
    else if (!strcmp(s, "cool"))
        printf("%d", n * 400);
    else if (!strcmp(s, "great"))
        printf("%d", n * 600);
    else
        printf("%d", n * 1000);
}
