#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        char s1[101], s2[101];
        scanf("%s %s", s1, s2);

        int sum = 0;
        for (int i = 0; i < strlen(s1); i++)
            sum += s1[i] != s2[i];

        printf("Hamming distance is %d.\n", sum);
    }
}
