#include <ctype.h>
#include <stdio.h>

int level;

void indent(void)
{
    static int cnt = 0;
    if (cnt++)
        printf("\n");
    for (int i = 0; i < level * 2; i++)
        printf(" ");
}

int main(void)
{
    char c;
    while ((c = getchar()) != '\n') {
        if (c == '{') {
            indent();
            printf("{");
            level++;
        } else if (c == '}') {
            level--;
            indent();
            printf("}");
        } else if (c == ',') {
            printf(",");
        } else {
            indent();
            while (isalpha(c)) {
                printf("%c", c);
                c = getchar();
            }
            ungetc(c, stdin);
        }
    }
}
