#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        long a, b;
        scanf("%ld %ld", &a, &b);
        puts(b % a ? "NIE" : "TAK");
    }
}
