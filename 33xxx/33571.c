#include <stdio.h>

int main(void)
{
    int c, sum = 0;
    while (~(c = getchar())) {
        if (c == 'A' || c == 'D' || c == 'O' || c == 'P' || c == 'Q' || c == 'R' || c == '@' || c == 'a' || c == 'd' ||
            c == 'o' || c == 'p' || c == 'q' || c == 'e' || c == 'g' || c == 'b') {
            sum += 1;
        } else if (c == 'B' || c == '8') {
            sum += 2;
        }
    }

    printf("%d", sum);
}
