#include <stdio.h>
#include <string.h>

char str[256];

const char *arr[] = {
    "", "I", "II", "III", "IV", "V", "VI", "VII", "VIII", "IX", "X", "XI", "XII",
};

int main(void)
{
    int n;
    scanf("%d %s", &n, str);

    for (int i = 1; i <= 12; i++) {
        if (strstr(str, arr[i]))
            printf("%d ", i);
    }
}
