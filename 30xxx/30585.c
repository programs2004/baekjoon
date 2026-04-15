#include <stdio.h>

int main(void)
{
    int h, w, c = 0;
    scanf("%d%d", &h, &w);

    for (int i = 0; i < h; i++) {
        char s[101];
        scanf("%s", s);

        for (int j = 0; j < w; j++) {
            if (s[j] == '1')
                c++;
        }
    }

    int total = h * w;
    if (c < total - c)
        printf("%d", c);
    else
        printf("%d", total - c);
}
