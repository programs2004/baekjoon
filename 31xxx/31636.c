#include <stdio.h>
#include <string.h>

char str[100001];

int main(void)
{
    int n;
    scanf("%d %s", &n, str);
    puts(strstr(str, "ooo") ? "Yes" : "No");
}
