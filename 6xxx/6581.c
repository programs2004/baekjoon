#include <stdio.h>
#include <string.h>

int len;
char str[81];

void new_line(void)
{
    len = 0;
    printf("\n");
}

void print(char *str)
{
    printf("%s", str);
    len += strlen(str);
}

int main(void)
{
    while (~scanf("%s", str)) {
        if (!strcmp(str, "<br>")) {
            new_line();
        } else if (!strcmp(str, "<hr>")) {
            if (len > 0)
                new_line();
            for (int i = 0; i < 80; i++)
                printf("-");
            new_line();
        } else {
            if (len + strlen(str) < 80) {
                if (len > 0)
                    print(" ");
            } else {
                new_line();
            }
            print(str);
        }
    }
}
