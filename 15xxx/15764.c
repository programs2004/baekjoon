#include <stdio.h>

int arr[101];
int pos[101];

int find(int arr[], int n, int num)
{
    for (int i = 1; i <= n; i++) {
        if (arr[i] == num) {
            return i;
        }
    }
    return 0;
}

int main(void)
{
    int n, m, k;
    scanf("%d %d %d", &n, &m, &k);

    for (int i = 1; i <= m; i++) {
        scanf("%d", &arr[i]);
    }

    while (k--) {
        int a, b;
        scanf("%d %d", &a, &b);
        pos[b] = a;
    }

    if (find(arr, m, 1)) {
        int x = 1;
        while (x <= n && pos[x])
            x++;

        for (int i = 1; i <= m; i++) {
            int idx = find(pos, n, arr[i]);
            if (idx)
                x = idx;

            pos[x] = arr[i];
            while (x <= n && pos[x])
                x++;
        }

        printf("%d", find(pos, n, 1));
    } else {
        int x = n;
        while (x >= 1 && pos[x])
            x--;

        for (int i = m; i >= 1; i--) {
            int idx = find(pos, n, arr[i]);
            if (idx)
                x = idx;

            pos[x] = arr[i];
            while (x >= 1 && pos[x])
                x--;
        }

        printf("%d", find(pos, n, 0));
    }
}
