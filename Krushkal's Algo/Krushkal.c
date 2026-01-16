#include <stdio.h>

#define MAX 100

struct Edge {
    int src, dest, weight;
};

void bubbleSort(struct Edge edges[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (edges[j].weight > edges[j + 1].weight) {
                struct Edge temp = edges[j];
                edges[j] = edges[j + 1];
                edges[j + 1] = temp;
            }
        }
    }
}

int findParent(int parent[], int i) {
    while (parent[i] != i)
        i = parent[i];
    return i;
}

void unionSets(int parent[], int u, int v) {
    int uParent = findParent(parent, u);
    int vParent = findParent(parent, v);
    parent[uParent] = vParent;
}

void kruskal(struct Edge edges[], int V, int E) {
    struct Edge result[MAX];
    int parent[MAX];

    for (int i = 0; i < V; i++)
        parent[i] = i;

    bubbleSort(edges, E);

    int count = 0, i = 0;
    while (count < V - 1 && i < E) {
        int u = edges[i].src;
        int v = edges[i].dest;

        int uParent = findParent(parent, u);
        int vParent = findParent(parent, v);

        if (uParent != vParent) {
            result[count++] = edges[i];
            unionSets(parent, uParent, vParent);
        }

        i++;
    }

    printf("\nMinimum Spanning Tree edges:\n");
    for (int i = 0; i < count; i++)
        printf("%d - %d : %d\n", result[i].src, result[i].dest, result[i].weight);
}


int main() {
    int V = 4;
    int E = 5; 

    struct Edge edges[] = {
        {0, 1, 10},
        {0, 2, 6},
        {0, 3, 5},
        {1, 3, 15},
        {2, 3, 4}
    };

    kruskal(edges, V, E);

    return 0;
}