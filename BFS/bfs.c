#include <stdio.h>
#define V 5

void bfs(int graph[V][V]) {
    int visited[V] = {0};
    int queue[V];
    int front = 0, rear = 0;

    visited[0] = 1;
    queue[rear++] = 0;

    while (front < rear) {
        int key = queue[front++];
        printf("%d ", key + 1);

        for (int i = 0; i < V; i++) {
            if (graph[key][i] != 0 && visited[i] == 0) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
}

int main() {
    int graph[V][V] = {
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 0},
        {1, 0, 0, 0, 1},
        {0, 1, 0, 0, 1},
        {0, 0, 1, 1, 0}
    };

    bfs(graph);
    return 0;
}