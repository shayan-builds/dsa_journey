
#include <stdio.h>

int adj[20][20], visited[20];
int queue[20];
int front = -1, rear = -1;
int n;

void bfs(int start)
{
    int i, current;

    front = 0;
    rear = 0;

    queue[rear] = start;
    visited[start] = 1;

    while(front <= rear)
    {
        current = queue[front];
        front++;

        printf("%d ", current);

        for(i = 0; i < n; i++)
        {
            if(adj[current][i] == 1 && visited[i] == 0)
            {
                rear++;
                queue[rear] = i;
                visited[i] = 1;
            }
        }
    }
}

int main()
{
    int i, j, start;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter the starting vertex (0 to %d): ", n - 1);
    scanf("%d", &start);

    for(i = 0; i < n; i++)
    {
        visited[i] = 0;
    }

    printf("BFS Traversal: ");
    bfs(start);

    return 0;
}
