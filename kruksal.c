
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
            adjm[i][j] = 999;
        }
    }


    printf("Enter edges (u v) and weight:\n");

    for(i = 0; i < edges; i++)
    {
        scanf("%d %d %d", &u, &v, &weight);

        adjm[u][v] = weight;
        adjm[v][u] = weight;
    }

    printf("\nEdges in Minimum Spanning Tree:\n");

    while(count < vertices - 1)
    {
        min = 999;
        a = -1;
        b = -1;

 
        for(i = 0; i < vertices; i++)
        {
            for(j = 0; j < vertices; j++)
            {
                if(adjm[i][j] < min)
                {
                    min = adjm[i][j];
                    a = i;
                    b = j;
                }
            }
        }

        if(a == -1)
        {
            printf("MST cannot be formed\n");
            return 0;
        }

        // Check whether edge forms a cycle
        if(visited[a] != visited[b] || 
           (visited[a] == 0 && visited[b] == 0))
        {
            printf("%d - %d : %d\n", a, b, min);

            total = total + min;
            count++;

            if(visited[a] == 0 && visited[b] == 0)
            {
                visited[a] = a + 1;
                visited[b] = a + 1;
            }
            else if(visited[a] == 0)
            {
                visited[a] = visited[b];
            }
            else if(visited[b] == 0)
            {
                visited[b] = visited[a];
            }
            else
            {
                int old = visited[b];

                for(i = 0; i < vertices; i++)
                {
                    if(visited[i] == old)
                    {
                        visited[i] = visited[a];
                    }
                }
            }
        }

        
        adjm[a][b] = 999;
        adjm[b][a] = 999;
    }

    printf("\nTotal Minimum Cost = %d\n", total);

    return 0;
}

   
