#include <stdbool.h>
#include <stdio.h>

int min(int x, int y)
{
    return x < y ? x : y;
}

bool is_prime(int num)
{
    for (int i = 2; i * i <= num; i++)
        if (num % i == 0)
            return false;

    return true;
}

bool is_palindrome(int num)
{
    int rev = 0;
    for (int i = num; i; i /= 10) {
        rev *= 10;
        rev += i % 10;
    }

    return num == rev;
}

int main(void)
{
    int A, B;
    scanf("%d %d", &A, &B);

    B = min(B, 1e7);
    for (int i = A; i <= B; i++)
        if (is_palindrome(i) && is_prime(i))
            printf("%d\n", i);

    printf("-1\n");
}
