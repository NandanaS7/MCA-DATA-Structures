#include <stdio.h>
#include <stdlib.h>

#define MAX 10

int main()
{
    int adjm[MAX][MAX], visited[MAX] = {0}, mst[MAX][MAX] = {0};
    int vertices, edges, i, j, u, v, weight;
    int min, total = 0, a, b, count = 0;

    // Coordinates for up to 10 vertices
    int x[MAX] = {100, 250, 400, 100, 250, 400, 175, 325, 175, 325};
    int y[MAX] = {80,  60,  80,  220, 240, 220, 150, 150, 300, 300};

    printf("Enter vertices and edges: ");
    scanf("%d %d", &vertices, &edges);

    for(i = 0; i < vertices; i++)
        for(j = 0; j < vertices; j++)
            adjm[i][j] = (i == j) ? 0 : 999;

    for(i = 0; i < edges; i++)
    {
        printf("Enter edge (u v) and weight: ");
        scanf("%d %d %d", &u, &v, &weight);
        adjm[u][v] = adjm[v][u] = weight;
    }

    // Prim's Algorithm
    visited[0] = 1;
    printf("\nEdges in Minimum Spanning Tree:\n");

    while(count < vertices - 1)
    {
        min = 999;
        for(i = 0; i < vertices; i++)
            if(visited[i])
                for(j = 0; j < vertices; j++)
                    if(!visited[j] && adjm[i][j] < min)
                    {
                        min = adjm[i][j];
                        a = i; b = j;
                    }

        if(min == 999) break;

        printf("%d - %d : %d\n", a, b, min);
        mst[a][b] = mst[b][a] = 1; // Mark edge as part of MST
        total += min;
        visited[b] = 1;
        count++;
    }
    printf("\nMinimum Cost = %d\n", total);

    // Generate visual graph in graph.html
    FILE *fp = fopen("graph.html", "w");
    fprintf(fp, "<html><body style='font-family:sans-serif;'>");
    fprintf(fp, "<h3>Prim's MST (Minimum Cost = %d)</h3>", total);
    fprintf(fp, "<svg width='550' height='380' style='border:1px solid #ccc;'>");

    // 1. Draw all edges (Gray = normal, Green = MST)
    for(i = 0; i < vertices; i++)
        for(j = i + 1; j < vertices; j++)
            if(adjm[i][j] != 999)
            {
                char *color = mst[i][j] ? "green" : "#ccc";
                int width = mst[i][j] ? 4 : 2;
                fprintf(fp, "<line x1='%d' y1='%d' x2='%d' y2='%d' stroke='%s' stroke-width='%d'/>",
                        x[i], y[i], x[j], y[j], color, width);
                fprintf(fp, "<text x='%d' y='%d' fill='red'>%d</text>",
                        (x[i]+x[j])/2, (y[i]+y[j])/2 - 5, adjm[i][j]);
            }

    // 2. Draw vertices
    for(i = 0; i < vertices; i++)
    {
        fprintf(fp, "<circle cx='%d' cy='%d' r='16' fill='#007bff'/>", x[i], y[i]);
        fprintf(fp, "<text x='%d' y='%d' fill='white' text-anchor='middle'>%d</text>", x[i], y[i]+5, i);
    }

    fprintf(fp, "</svg></body></html>");
    fclose(fp);

    // Automatically open in default browser on Windows
    system("start graph.html");
    return 0;
}
