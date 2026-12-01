
#include <stdio.h>
#define MAX 10
#define INF 999

int main()
{
    int adjm[MAX][MAX];
    int dist[MAX];
    int visited[MAX] = {0};
    int vertices, edges;
    int i, j, u, v, weight;
    int min, count = 0;
    int source;

    printf("Enter the number of vertices: ");
    scanf("%d", &vertices);

    printf("Enter the number of edges: ");
    scanf("%d", &edges);

    // Initialize adjacency matrix
    for(i = 0; i < vertices; i++)
    {
        for(j = 0; j < vertices; j++)
        {
            adjm[i][j] = INF;
        }
    }

    // Read edges and weights
    printf("Enter edges (u v weight):\n");

    for(i = 0; i < edges; i++)
    {
        scanf("%d %d %d", &u, &v, &weight);

        adjm[u][v] = weight;
        adjm[v][u] = weight;
    }

    printf("Enter the source vertex: ");
    scanf("%d", &source);

    // Initialize distances
    for(i = 0; i < vertices; i++)
    {
        dist[i] = INF;
    }

    dist[source] = 0;

    // Dijkstra's Algorithm
    while(count < vertices)
    {
        min = INF;
        u = -1;

        // Find unvisited vertex with minimum distance
        for(i = 0; i < vertices; i++)
        {
            if(!visited[i] && dist[i] < min)
            {
                min = dist[i];
                u = i;
            }
        }

        if(u == -1)
            break;

        visited[u] = 1;
        count++;

        // Update distances of adjacent vertices
        for(v = 0; v < vertices; v++)
        {
            if(!visited[v] &&
               adjm[u][v] != INF &&
               dist[u] + adjm[u][v] < dist[v])
            {
                dist[v] = dist[u] + adjm[u][v];
            }
        }
    }

    // Display shortest distances
    printf("\nShortest distances from vertex %d:\n", source);

    for(i = 0; i < vertices; i++)
    {
        if(dist[i] == INF)
            printf("Vertex %d : Unreachable\n", i);
        else
            printf("Vertex %d : %d\n", i, dist[i]);
    }

    return 0;
}
