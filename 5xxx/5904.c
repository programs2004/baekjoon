#include <stdio.h>

int main(void)
{
    int N;
    scanf("%d", &N);

    int len = 3;
    int mid = 3;

    while (N > len)
        len += ++mid + len;

    while (1) {
        len = (len - mid) / 2;

        if (N > len + mid) {
            N -= len + mid;
        } else if (N > len) {
            N -= len;
            break;
        }

        mid--;
    }

    printf(N > 1 ? "o" : "m");
}
