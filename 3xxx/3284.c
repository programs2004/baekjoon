#include <stdio.h>
#include <string.h>

int idx;
char str[102];
int arr[3] = {1, 12, 16};

int solve(void)
{
    int sum = 0;

    if (str[idx] == '(') {
        idx++;
        while (str[idx] != ')')
            sum += solve();
        idx++;
    } else {
        for (int i = 0; i < 3; i++)
            if (str[idx] == "HCO"[i])
                sum = arr[i];
        idx++;
    }

    if ('1' <= str[idx] && str[idx] <= '9')
        sum *= str[idx++] - '0';

    return sum;
}

int main(void)
{
    scanf("%s", &str[1]);

    str[0] = '(';
    str[strlen(str)] = ')';

    printf("%d", solve());
}
