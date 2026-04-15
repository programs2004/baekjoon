#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>

bool graph[50][50];

int min(int x, int y)
{
    return x < y ? x : y;
}

int read_int(void)
{
    int num;
    scanf("%d", &num);
    return num;
}

char read_char(void)
{
    char ch;
    scanf(" %c", &ch);
    return ch;
}

void insert(int u, int v)
{
    graph[u][v] = graph[v][u] = true;
}

void delete(int u, int v)
{
    graph[u][v] = graph[v][u] = false;
}

int count1(int x)
{
    int cnt = 0;
    for (int i = 1; i < 50; i++)
        if (graph[x][i])
            cnt++;
    return cnt;
}

int count2(int x)
{
    bool map[50] = {0};
    for (int i = 1; i < 50; i++)
        for (int j = 1; j < 50; j++)
            if (graph[x][i] && graph[i][j])
                map[j] = true;

    int cnt = 0;
    for (int i = 1; i < 50; i++)
        if (i != x && !graph[x][i] && map[i])
            cnt++;

    return cnt;
}

int distance(int u, int v)
{
    int arr[50][50];
    for (int i = 1; i < 50; i++)
        for (int j = 1; j < 50; j++)
            arr[i][j] = !graph[i][j] ? 1e6 : 1;

    for (int k = 1; k < 50; k++)
        for (int i = 1; i < 50; i++)
            for (int j = 1; j < 50; j++)
                arr[i][j] = min(arr[i][j], arr[i][k] + arr[k][j]);

    return arr[u][v];
}

int main(void)
{
    insert(1, 6);
    insert(2, 6);
    insert(3, 4);
    insert(3, 5);
    insert(3, 6);
    insert(3, 15);
    insert(4, 5);
    insert(4, 6);
    insert(5, 6);
    insert(6, 7);
    insert(7, 8);
    insert(8, 9);
    insert(9, 10);
    insert(9, 12);
    insert(10, 11);
    insert(11, 12);
    insert(12, 13);
    insert(13, 14);
    insert(13, 15);
    insert(16, 17);
    insert(16, 18);
    insert(17, 18);

    while (true) {
        char query = read_char();
        if (query == 'q')
            break;

        if (query == 'i') {
            int x = read_int();
            int y = read_int();
            insert(x, y);
        } else if (query == 'd') {
            int x = read_int();
            int y = read_int();
            delete(x, y);
        } else if (query == 'n') {
            int x = read_int();
            printf("%d\n", count1(x));
        } else if (query == 'f') {
            int x = read_int();
            printf("%d\n", count2(x));
        } else if (query == 's') {
            int x = read_int();
            int y = read_int();

            int res = distance(x, y);
            if (res < 1e6)
                printf("%d\n", res);
            else
                printf("Not connected\n");
        }
    }
}
