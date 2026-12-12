
#include <stdio.h>

int a[10][10], visited[10], n;

void dfs(int v)
{
    int i;

    visited[v] = 1;
    printf("%d ", v);

    for (i = 0; i < n; i++)
    {
        if (a[v][i] == 1 && visited[i] == 0)
        {
            dfs(i);
        }
    }
}

int main()
{
    n = 6;

    a[0][1] = a[1][0] = 1;
    a[0][2] = a[2][0] = 1;
    a[1][3] = a[3][1] = 1;
    a[1][4] = a[4][1] = 1;
    a[2][5] = a[5][2] = 1;

    dfs(0);

    return 0;
}
