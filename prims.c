
#include <stdio.h>
#define MAX 10

int main()
{
    int adjm[MAX][MAX];
    int visited[MAX] = {0};
    int vertices, edges;
    int i, j, u, v, weight;
    int min, total = 0;
    int a, b, count = 0;

    printf("Enter the number of vertices: ");
    scanf("%d", &vertices);

    printf("Enter the number of edges: ");
    scanf("%d", &edges);

    
    for(i = 0; i < vertices; i++)
    {
        for(j = 0; j < vertices; j++)
        {
            if(i == j)
                adjm[i][j] = 0;
            else
                adjm[i][j] = 999;
        }
    }

    
    for(i = 0; i < edges; i++)
    {
        printf("Enter the edges (u,v): ");
        scanf("%d %d", &u, &v);

        printf("Enter the weight: ");
        scanf("%d", &weight);

        adjm[u][v] = weight;
        adjm[v][u] = weight;
    }

   
    visited[0] = 1;

    printf("\nEdges in Minimum Spanning Tree:\n");

    
    while(count < vertices - 1)
    {
        min = 999;

        for(i = 0; i < vertices; i++)
        {
            if(visited[i])
            {
                for(j = 0; j < vertices; j++)
                {
                    if(!visited[j] && adjm[i][j] < min)
                    {
                        min = adjm[i][j];
                        a = i;
                        b = j;
                    }
                }
            }
        }

        if(min == 999)
        {
            printf("\nGraph is not connected!\n");
            return 0;
        }

        printf("%d - %d : %d\n", a, b, min);

        total = total + min;

        visited[b] = 1;

        count++;
    }

    printf("\nMinimum Cost = %d\n", total);

    return 0;
}
