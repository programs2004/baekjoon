#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[4];
    scanf("%s", str);

    for (int i = 0, j = 0; i < 4; i++) {
        if (j < strlen(str) && "UAPC"[i] == str[j])
            j++;
        else
            printf("%c", "UAPC"[i]);
    }
}
