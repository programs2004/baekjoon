#include <math.h>
#include <stdio.h>

int arr[2000001];

int next(int num, int len)
{
    return num / 10 + (num % 10) * pow(10, len);
}

int count(int num, int max)
{
    int cur = num;
    int len = log10(num);

    int cnt = 0;
    for (int i = 0; i < len; i++) {
        cur = next(cur, len);
        if (num < cur && cur <= max && arr[cur] != num) {
            cnt++;
            arr[cur] = num;
        }
    }

    return cnt;
}

int main(void)
{
    int A, B;
    scanf("%d %d", &A, &B);

    int sum = 0;
    for (int i = A; i <= B; i++)
        sum += count(i, B);

    printf("%d", sum);
}
