#include <stdio.h>
#include <string.h>

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    int num = 0, tmp = 0;
    for (int i = 0; i < n; i++) {
        char s[6];
        scanf("%s", s);

        if (!strcmp(s, "save"))
            tmp = num;
        else if (!strcmp(s, "load"))
            num = tmp;
        else if (!strcmp(s, "shoot") && num > 0)
            num--;
        else if (!strcmp(s, "ammo"))
            num += m;

        printf("%d\n", num);
    }
}
