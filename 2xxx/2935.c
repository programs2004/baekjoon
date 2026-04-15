#include <stdio.h>
#include <string.h>

char A[101], B[101];

int main(void)
{
    char op;
    scanf("%s %c %s", A, &op, B);

    int lenA = strlen(A);
    int lenB = strlen(B);

    if (op == '*') {
        printf("1");
        for (int i = 0; i < lenA + lenB - 2; i++)
            printf("0");

        return 0;
    }

    if (lenA > lenB) {
        A[lenA - lenB] = '1';
        printf("%s", A);
    } else if (lenB > lenA) {
        B[lenB - lenA] = '1';
        printf("%s", B);
    } else {
        printf("2");
        for (int i = 0; i < lenA - 1; i++)
            printf("0");
    }
}
