
#include <stdio.h>

int a[10][10], visited[10], q[10];
int front = -1, rear = -1, n;

void bfs(int v)
{
    int i;

    visited[v] = 1;
    q[++rear] = v;

    while (front != rear)
    {
        v = q[++front];
        printf("%d ", v);

        for (i = 0; i < n; i++)
        {
            if (a[v][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                q[++rear] = i;
            }
        }
    }
}

int main()
{
    int i, j;

    n = 6;

    a[0][1] = a[1][0] = 1;
    a[0][2] = a[2][0] = 1;
    a[1][3] = a[3][1] = 1;
    a[1][4] = a[4][1] = 1;
    a[2][5] = a[5][2] = 1;

    bfs(0);

    return 0;
}
