#include <stdio.h>

int arr[10000];
int cnt1[10001];
int cnt2[10001];

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        cnt1[arr[i]]++;
    }

    int min = 1e6;
    int a = m, b = 0;
    int i = 0, j = 0;

    while (j <= n) {
        if (b == m) {
            if (a == m && min > j - i) {
                min = j - i;
            }

            a += !cnt1[arr[i]]++;
            b -= !--cnt2[arr[i]];
            i++;
        } else {
            a -= !--cnt1[arr[j]];
            b += !cnt2[arr[j]]++;
            j++;
        }
    }

    printf("%d", min < 1e6 ? min : 0);
}
