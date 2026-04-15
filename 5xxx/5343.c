#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        char str[65];
        scanf("%s", str);

        int count = 0;
        for (int j = 0; str[j]; j += 8) {
            int one = 0;
            for (int k = 0; k < 7; k++) {
                one += (str[j + k] == '1');
            }

            count += (str[j + 7] % 2 != one % 2);
        }

        printf("%d\n", count);
    }
}
