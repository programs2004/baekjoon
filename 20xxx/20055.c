#include <stdio.h>

int arr[200];
int use[100];

int main(void)
{
    int n, k;
    scanf("%d %d", &n, &k);

    int m = n * 2;
    for (int i = 0; i < m; i++)
        scanf("%d", &arr[i]);

    int cnt = 0;
    while (k > 0) {
        cnt++;
        int tmp = arr[m - 1];

        for (int i = m - 1; i > 0; i--)
            arr[i] = arr[i - 1];
        arr[0] = tmp;

        for (int i = n - 2; i > 0; i--)
            use[i] = use[i - 1];
        use[0] = 0;

        for (int i = n - 2; i >= 0; i--) {
            if (use[i] && !use[i + 1] && arr[i + 1] > 0) {
                use[i] = 0;
                k -= !--arr[i + 1];
                if (i < n - 2)
                    use[i + 1] = 1;
            }
        }

        if (arr[0] > 0) {
            use[0] = 1;
            k -= !--arr[0];
        }
    }

    printf("%d", cnt);
}
