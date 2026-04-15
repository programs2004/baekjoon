#include <stdio.h>

int arr[100];
int use[100];

int abs(int n)
{
    return n < 0 ? -n : n;
}

void dfs(int u)
{
    while (!use[u]) {
        use[u] = 1;
        u = arr[u];
    }
}

int main(void)
{
    int n;
    scanf("%d", &n);

    int pos[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &pos[i]);
    }

    int deg[100] = {0};
    for (int i = 0; i < n; i++) {
        int j = !i;

        for (int k = 0; k < n; k++) {
            if (i != k) {
                int a = abs(pos[i] - pos[j]);
                int b = abs(pos[i] - pos[k]);

                if (a > b || (a == b && pos[j] > pos[k])) {
                    j = k;
                }
            }
        }

        deg[j]++;
        arr[i] = j;
    }

    int cnt = 0;
    for (int i = 0; i < n; i++) {
        if (!deg[i]) {
            cnt++;
            dfs(i);
        }
    }

    for (int i = 0; i < n; i++) {
        if (!use[i]) {
            cnt++;
            dfs(i);
        }
    }

    printf("%d", cnt);
}
