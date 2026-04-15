#include <stdio.h>

int main(void)
{
    int cnt = 0;
    int sum = 0;

    char c;
    while ((c = getchar()) != '\n') {
        if (c == '(')
            sum++;
        else
            sum--;

        if (sum < 0) {
            cnt++;
            sum = 1;
        }
    }

    printf("%d", cnt + sum / 2);
}
