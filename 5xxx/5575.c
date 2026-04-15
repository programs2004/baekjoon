#include <stdio.h>

int main(void)
{
    int sh, sm, ss, eh, em, es;
    for (int i = 0; i < 3; i++) {
        scanf("%d %d %d %d %d %d", &sh, &sm, &ss, &eh, &em, &es);

        int t = (eh - sh) * 3600 + (em - sm) * 60 + es - ss;
        int h = t / 3600;
        int m = t % 3600 / 60;
        int s = t % 3600 % 60;

        printf("%d %d %d\n", h, m, s);
    }
}
