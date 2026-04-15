#include <stdio.h>

int arr[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

int main(void)
{
    int a, b;
    scanf("%*d-%d-%d", &a, &b);

    for (int i = 0; i < a - 1; i++)
        b += arr[i];

    puts(b > 259 ? "TOO LATE" : "GOOD");
}
