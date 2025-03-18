#include <stdio.h>
#include <stdlib.h>

struct Graph
{
    int V;
    int E;
    int **Adj;
};

struct Graph *createGraph()
{

    struct Graph *G = (struct Graph *)malloc(sizeof(struct Graph));

    printf("Input number of nodes: ");
    scanf("%d", &(G->V));
    printf("Input number of Edges: ");
    scanf("%d", &(G->E));

    G->Adj = malloc(sizeof((int *)((G->V) * (G->V))));

    for (int i = 0; i < G->V; i++)
    {
        for (int j = 0; j < G->V; j++)
        {
            G->Adj[i][j] = 0;
        }
    }
    int u, v;
    for (int i = 0; i < G->E; i++)
    {
        printf("Input node pair for edges: ");
        scanf("%d %d", &u, &v);
        G->Adj[u][v] = 1;
        G->Adj[v][u] = 1;
    }

    return G;
};

void Display(struct Graph *G)
{

    if (G != NULL)
    {
        printf("Matrix: \n");
        for (int i = 0; i < G->V; i++)
        {
            for (int j = 0; j < G->V; j++)
            {
                printf("%d ", (G->Adj[i][j]));
            }
            printf("\n");
        }
    }
}

int main()
{

    struct Graph *G = (struct Graph *)malloc(sizeof(struct Graph));

    G = createGraph;
}