#include <math.h>
#include <stdio.h>

double pos[1000][3];
double angle[1000][2];

double distance(int x, int y)
{
    double dx = pos[x][0] - pos[y][0];
    double dy = pos[x][1] - pos[y][1];
    double dz = pos[x][2] - pos[y][2];
    return sqrt(dx * dx + dy * dy + dz * dz);
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        scanf("%lf %lf", &angle[i][0], &angle[i][1]);

        pos[i][0] = sin(angle[i][0] * M_PI / 180);
        pos[i][1] = sin(angle[i][1] * M_PI / 180) * cos(angle[i][0] * M_PI / 180);
        pos[i][2] = cos(angle[i][1] * M_PI / 180) * cos(angle[i][0] * M_PI / 180);
    }

    int idx;
    double min = -1;

    for (int i = 0; i < N; i++) {
        double max = 0;
        for (int j = 0; j < N; j++)
            max = fmax(max, distance(i, j));

        if (min > max || min < 0) {
            min = max;
            idx = i;
        }
    }

    printf("%.2f %.2f", angle[idx][0], angle[idx][1]);
}
