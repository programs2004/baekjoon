#include <stdio.h>
#include <string.h>

char str[61];

int main(void)
{
    long K;
    scanf("%s %ld", str, &K);

    int cnt = 0;
    int len = strlen(str);

    for (int i = 0; i < len; i++) {
        if (str[i] == '1' || str[i] == '6') {
            cnt++;
            str[i] = '1';
        } else if (str[i] == '2' || str[i] == '7') {
            cnt++;
            str[i] = '2';
        }
    }

    if (K > (1L << cnt)) {
        printf("-1");
        return 0;
    }

    K--;

    for (int i = len - 1; i >= 0; i--) {
        if (str[i] == '1') {
            if (K & 1)
                str[i] = '6';
            K /= 2;
        } else if (str[i] == '2') {
            if (K & 1)
                str[i] = '7';
            K /= 2;
        }
    }

    printf("%s", str);
}
