#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        char str[1001];
        scanf("%s", str);

        int arr[26] = {0};
        for (int i = 0; i < strlen(str); i++)
            arr[str[i] - 'A'] = 1;

        int sum = 0;
        for (int i = 0; i < 26; i++)
            if (!arr[i])
                sum += (i + 'A');

        printf("%d\n", sum);
    }
}
