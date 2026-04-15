#include <stdio.h>
#include <string.h>

char buf[65536];

int main(void)
{
    int sum = 0;
    while (fgets(buf, sizeof(buf), stdin)) {
        for (int i = 0; buf[i]; i++) {
            sum += !strncmp(buf + i, "joke", 4);
        }
    }

    printf("%d", sum);
}
