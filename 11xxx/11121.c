#include <stdio.h>
#include <string.h>

char A[120];
char B[120];

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        scanf("%s %s", A, B);
        puts(strcmp(A, B) ? "ERROR" : "OK");
    }
}
