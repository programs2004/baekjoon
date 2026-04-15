#include <stdio.h>

char str[101];

int main(void)
{
    int n;
    scanf("%d %s", &n, str);

    for (int i = 0; i < n; i++) {
        if (str[i] == 'J')
            printf("O");
        else if (str[i] == 'O')
            printf("I");
        else if (str[i] == 'I')
            printf("J");
    }
}
