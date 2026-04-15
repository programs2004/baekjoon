#include <stdio.h>

int main(void)
{
    int a = 0, b = 0, c = 0;
    for (int i = 0; i < 225; i++) {
        char c;
        scanf(" %c", &c);

        if (c == 'w')
            a = 1;
        else if (c == 'b')
            b = 1;
        else if (c == 'g')
            c = 1;
    }

    puts(a ? "chunbae" : b ? "nabi" : "yeongcheol");
}
