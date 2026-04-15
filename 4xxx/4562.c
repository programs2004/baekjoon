#include <stdio.h>

int main(void)
{
    int T;
    scanf("%d", &T);

    while (T--) {
        int x, y;
        scanf("%d %d", &x, &y);

        puts(x < y ? "NO BRAINS" : "MMM BRAINS");
    }
}
