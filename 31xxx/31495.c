#include <stdio.h>
#include <string.h>

char str[51];

int main(void)
{
    fgets(str, sizeof(str), stdin);

    int end = strlen(str) - 1;
    if (str[end] == '\n')
        end--;

    if (end < 2 || str[0] != '"' || str[end] != '"') {
        printf("CE");
    } else {
        str[end] = 0;
        printf("%s", &str[1]);
    }
}
