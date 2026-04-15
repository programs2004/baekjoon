#include <ctype.h>
#include <stdio.h>

int A[10][10];
int B[12][12];
int arr[120][3];

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;
    return c;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < 10; i++)
        for (int j = 0; j < 10; j++)
            scanf("%d", &A[i][j]);

    for (int i = 0; i < 12; i++)
        for (int j = 0; j < 12; j++)
            scanf("%d", &B[i][j]);

    for (int i = 0; i < 120; i++)
        for (int j = 0; j < 3; j++)
            arr[i][j] = -100;

    while (n--) {
        int num = scan() - '0';

        int a = scan() - '0';
        int b = scan() - 'A';
        b += a * 12;

        if (arr[b][0] <= num) {
            arr[b][2] = arr[b][1];
            arr[b][1] = arr[b][0];
            arr[b][0] = num;
        } else if (arr[b][1] <= num) {
            arr[b][2] = arr[b][1];
            arr[b][1] = num;
        } else if (arr[b][2] <= num) {
            arr[b][2] = num;
        }
    }

    int max = 0;
    for (int i = 0; i < 120; i++) {
        for (int j = i; j < 120; j++) {
            for (int k = j; k < 120; k++) {
                int sum = 0;
                sum += A[i / 12][j / 12] + B[i % 12][j % 12];
                sum += A[i / 12][k / 12] + B[i % 12][k % 12];
                sum += A[j / 12][k / 12] + B[j % 12][k % 12];

                if (i == j && j == k)
                    sum += arr[i][0] + arr[j][1] + arr[k][2];
                else if (i == j && j != k)
                    sum += arr[i][0] + arr[j][1] + arr[k][0];
                else if (i != j && j == k)
                    sum += arr[i][0] + arr[j][0] + arr[k][1];
                else
                    sum += arr[i][0] + arr[j][0] + arr[k][0];

                if (max < sum)
                    max = sum;
            }
        }
    }

    printf("%d", max);
}
