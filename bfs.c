#include<stdio.h>
#define MAX 10
int vertices;
int adj[MAX][MAX];
int visited[MAX]={0};
int queue[MAX];
int front=0;
int rear=-1;
void bfs(int start)
{
    int i,v;
    visited[start]=1;
   queue[++rear]=start;
   while(front<=rear)
   {
     v=queue[front++];
     printf("%d",v);
     for(int i=0;i<vertices;i++)
     {
        if(adj[v][i]==1&&visited[i]==0)
        {
            visited[i]=1;
            queue[++rear]=i;
        }
   }
    
   }  
}
int main()
{
 int edges,u,v,i,j,start;
 
 printf("Enter the number of vertices and edges:");
 scanf("%d %d",&vertices,&edges);
 for(i=0;i<vertices;i++)
 {
   for(j=0;j<vertices;j++)
   {
       adj[i][j]=0;
    
   }
 }
 printf("Enterthe edges(u,v):");
 for(i=0;i<edges;i++)
{
    scanf("%d %d",&u,&v);
  adj[u][v]=1;
  adj[v][u]=1;
}
printf("Enter the starting vertex:");
scanf("%d",&start);
printf("BFS TRAVERSAL:\n");
bfs(start);

 
}