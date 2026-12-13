#include <stdio.h>
#include <stdlib.h>

struct Edge {
    int src, dest, weight;
};

// Comparator to sort edges in ascending order of weight
int compareEdges(const void* a, const void* b) {
    struct Edge* e1 = (struct Edge*)a;
    struct Edge* e2 = (struct Edge*)b;
    return e1->weight - e2->weight;
}

// Find set of vertex i (with path compression)
int find(int parent[], int i) {
    if (parent[i] != i) {
        parent[i] = find(parent, parent[i]);
    }
    return parent[i];
}

// Union of two sets x and y (by rank)
void unionSets(int parent[], int rank[], int x, int y) {
    int rootX = find(parent, x);
    int rootY = find(parent, y);

    if (rank[rootX] < rank[rootY]) {
        parent[rootX] = rootY;
    } else if (rank[rootX] > rank[rootY]) {
        parent[rootY] = rootX;
    } else {
        parent[rootY] = rootX;
        rank[rootX]++;
    }
}

void kruskalMST(struct Edge edges[], int V, int E) {
    // 1. Sort all edges in ascending order of weight
    qsort(edges, E, sizeof(struct Edge), compareEdges);

    int* parent = (int*)malloc(V * sizeof(int));
    int* rank = (int*)malloc(V * sizeof(int));

    for (int i = 0; i < V; i++) {
        parent[i] = i;
        rank[i] = 0;
    }

    printf("Edges in the Minimum Spanning Tree:\n");
    int edgeCount = 0;
    int totalWeight = 0;
    int i = 0;

    // 2. Pick smallest edge and check no-cycle condition until V - 1 edges are added
    while (edgeCount < V - 1 && i < E) {
        struct Edge nextEdge = edges[i++];

        int u = find(parent, nextEdge.src);
        int v = find(parent, nextEdge.dest);

        // Include edge only if it does not form a cycle
        if (u != v) {
            printf("%d -- %d  (weight: %d)\n", nextEdge.src, nextEdge.dest, nextEdge.weight);
            totalWeight += nextEdge.weight;
            unionSets(parent, rank, u, v);
            edgeCount++;
        }
    }

    if (edgeCount < V - 1) {
        printf("Graph is disconnected; MST cannot span all vertices.\n");
    } else {
        printf("Total Minimum Weight: %d\n", totalWeight);
    }

    free(parent);
    free(rank);
}

int main() {
    int V = 4; // Number of vertices (0 to 3)
    int E = 5; // Number of edges

    struct Edge edges[] = {
        {0, 1, 10},
        {0, 2, 6},
        {0, 3, 5},
        {1, 3, 15},
        {2, 3, 4}
    };

    kruskalMST(edges, V, E);

    return 0;
}