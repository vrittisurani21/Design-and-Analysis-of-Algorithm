#include <stdio.h>
#define MAX 100

int adj[MAX][MAX];
int visited[MAX];

void dfs(int v, int n)
{
    visited[v] = 1;
    printf("%d ", v);

    for (int i = 0; i < n; i++)
    {
        if (adj[v][i] == 1 && !visited[i])
        {
            dfs(i, n);
        }
    }
}

int main()
{
    int n, e;
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    for (int i = 0; i < n; i++)
    {
        visited[i] = 0;
        for (int j = 0; j < n; j++)
        {
            adj[i][j] = 0;
        }
    }

    printf("Enter edges (u v): \n");
    for (int i = 0; i < e; i++)
    {
        int u, v;
        scanf("%d %d", &u, &v);
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    printf("DFS traversal starting from vertex 0:\n");
    dfs(0, n);

    return 0;
}