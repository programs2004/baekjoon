#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int count = n;
    while (n--) {
        char str[1001];
        scanf("%s", str);

        for (int i = 0; str[i + 1]; i++) {
            if (str[i] == 'C' && str[i + 1] == 'D') {
                count--;
                break;
            }
        }
    }

    printf("%d", count);
}
