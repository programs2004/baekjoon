#include <stdio.h>

int arr[10];

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        int m;
        scanf("%d", &m);
        printf("Denominations:");

        int check = 0;
        for (int i = 0; i < m; i++) {
            scanf("%d", &arr[i]);
            printf(" %d", arr[i]);
            check |= (i > 0) && (arr[i] / arr[i - 1] < 2);
        }

        printf("\n%s coin denominations!\n\n", check ? "Bad" : "Good");
    }
}
