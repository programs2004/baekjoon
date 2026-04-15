#include <stdio.h>

int main(void)
{
    int m;
    scanf("%d", &m);

    while (m--) {
        int n;
        scanf("%d\n", &n);

        int countA = 0, coutnB = 0;

        for (int i = 0; i < n; i++) {
            char a, b;
            scanf("%c %c\n", &a, &b);

            if ((a == 'R' && b == 'S') || (a == 'S' && b == 'P') || (a == 'P' && b == 'R')) {
                countA++;
            } else if ((b == 'R' && a == 'S') || (b == 'S' && a == 'P') || (b == 'P' && a == 'R')) {
                coutnB++;
            }
        }

        if (countA > coutnB)
            puts("Player 1");
        else if (coutnB > countA)
            puts("Player 2");
        else
            puts("TIE");
    }
}
