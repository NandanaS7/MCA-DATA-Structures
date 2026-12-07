#include <stdio.h>
#define MAX 10
int vertices;
int adj[MAX][MAX];
int visited[MAX] = {0};
int stack[MAX];
int top = -1;

void dfs(int v)
{
    int i;

    visited[v] = 1;

    for (i = 0; i < vertices; i++)
    {
        if (adj[v][i] == 1 && visited[i] == 0)
        {
            dfs(i);
        }
    }

    stack[++top] = v;
}

int main()
{
    int edges, u, v, i, j;

    printf("Enter the number of vertices and edges: ");
    scanf("%d %d", &vertices, &edges);

    if (vertices < 1 || vertices > MAX || edges < 0)
    {
        printf("Invalid input");
        return 1;
    }

    for (i = 0; i < vertices; i++)
    {
        for (j = 0; j < vertices; j++)
        {
            adj[i][j] = 0;
        }
    }

    printf("Enter the directed edges (u, v):\n");

    for (i = 0; i < edges; i++)
    {
        scanf("%d %d", &u, &v);

        if (u < 0 || u >= vertices || v < 0 || v >= vertices)
        {
            printf("Invalid edge");
            return 1;
        }

        adj[u][v] = 1;
    }

    for (i = 0; i < vertices; i++)
    {
        if (visited[i] == 0)
        {
            dfs(i);
        }
    }

    printf("Topological Sorting:\n");

    while (top != -1)
    {
        printf("%d ", stack[top--]);
    }

    return 0;
}
