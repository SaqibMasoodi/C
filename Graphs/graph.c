#include <stdio.h>
#include <stdlib.h>

struct Graph
{
    int V;     // Number of vertices
    int E;     // Number of edges
    int **Adj; // Adjacency matrix
};

struct Graph *createGraph()
{
    int i, j;
    int ver;
    struct Graph *G = (struct Graph *)malloc(sizeof(struct Graph)); // Allocate memory for the graph structure
    if (G == NULL)
    {
        printf("Memory allocation failed!\n");
        return NULL; // Handle memory allocation failure
    }

    printf("Enter the number of nodes: \n");
    scanf("%d", &ver);
    G->V = ver;
    printf("Enter the number of edges: \n");
    scanf("%d", &(G->E));

    // Allocate memory for the adjacency matrix
    G->Adj = (int **)malloc(G->V * sizeof(int *)); // Allocate memory for rows
    if (G->Adj == NULL)
    {
        printf("Memory allocation failed!\n");
        free(G); // Free previously allocated memory
        return NULL;
    }

    for (i = 0; i < G->V; i++)
    {
        G->Adj[i] = (int *)malloc(G->V * sizeof(int)); // Allocate memory for columns in each row
        if (G->Adj[i] == NULL)
        {
            printf("Memory allocation failed!\n");
            // Free previously allocated memory
            for (j = 0; j < i; j++)
            {
                free(G->Adj[j]);
            }
            free(G->Adj);
            free(G);
            return NULL;
        }
    }

    // Initialize the adjacency matrix to 0
    for (i = 0; i < G->V; i++)
    {
        for (j = 0; j < G->V; j++)
        {
            G->Adj[i][j] = 0;
        }
    }

    int u, v;
    for (i = 0; i < G->E; i++) // If i tell code it has 7 edge si will iterate for those 7 edges and mechanically ask for them
    {
        printf("Input node pair x y: ");
        scanf("%d %d", &u, &v);
        if (u >= 0 && u < G->V && v >= 0 && v < G->V)
        {
            G->Adj[u][v] = 1;
            G->Adj[v][u] = 1; // Assuming the graph is undirected
        }
        else
        {
            printf("Invalid node pair. Please enter nodes between 0 and %d\n", G->V - 1);
            i--; // Decrement i to re-enter the edge
        }
    }

    return G;
}

void printGraph(struct Graph *G)
{
    if (!G)
        return;

    printf("Adjacency Matrix:\n");
    for (int i = 0; i < G->V; i++)
    {
        for (int j = 0; j < G->V; j++)
        {
            printf("%d ", G->Adj[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    struct Graph *graph = createGraph();

    if (graph)
    {
        printGraph(graph);
    }

    return 0;
}