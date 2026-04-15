#include <stdio.h>

unsigned arr[9];

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        for (int i = 0; i < 9; i++) {
            scanf("%x", &arr[i]);
        }

        unsigned ans = 0;
        for (int i = 0; i < 32; i++) {
            unsigned sum = 0;
            for (int j = 0; j < 8; j++) {
                sum += arr[j] ^ ans;
            }

            ans |= (arr[8] ^ sum) & (1U << i);
        }

        printf("%x\n", ans);
    }
}
