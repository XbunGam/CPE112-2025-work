#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define MAX_VERTICES 10
#define MAX_INT INT_MAX

typedef struct Graph_t{
    int V;
    int adj[MAX_VERTICES][MAX_VERTICES];
} Graph;

Graph *Graph_create(int V){
    Graph *g = malloc(sizeof(Graph));
    g->V = V;
    for (int i = 0; i < V; i++){
        for (int j = 0; j < V; j++){
            g->adj[i][j] = 0;
        }
    }
    return g;
}
void Graph_destroy(Graph *g){
    free(g);
}

void Graph_addEdge(Graph *g, int src, int dst,int weight){
    g->adj[src][dst] = weight;
    //as an Undirect graph, you need an additional line of code here
    g->adj[dst][src] = weight;
}

int minweight(int weight[], bool visited[], Graph *g)
{
    int min = INT_MAX, min_index;

    for (int v = 0; v < g->V; v++) {
        if (visited[v] == false && weight[v] < min) {
            min = weight[v];
            min_index = v;
        }
    }

    return min_index;
}

void printPrim(int parent[], Graph *g) {

    for (int i=1; i<g->V; i++) {
        printf("%d - %c: %d\n", parent[i], i+65, g->adj[i][parent[i]]);
    }

}
void Prim(Graph *g,int s){
    bool visited[MAX_VERTICES];
    // Array to store constructed MST
    int parent[g->V];
    // Array to store the weights
    int weight[g->V];

    for (int i = 0; i < g->V; i++) {
        weight[i] = INT_MAX;
        visited[i] = false;
    }

    weight[s] = 0;
    parent[s] = -1;

    for (int i = 0; i < g->V-1; i++) {
        //Step 1: Which nodes do you look for? (Hint:Use your visited[])
        int u = minweight(weight, visited, g);
        visited[u] = true;

        for (int v = 0; v < g->V; v++){
            //Step 2: Checking Neighbors (Remember last session, do you look for visited or unvisited?)
            //Step 3: How would you compare the weight? (Store the edge with the smallest weight)
            if (g->adj[u][v] && visited[v] == false && g->adj[u][v] < weight[v]) {
                parent[v] = u;
                weight[v] = g->adj[u][v];
            }
        }
    }

    printPrim(parent, g);


}
int main()
{
    int v = 5;
    Graph *g = Graph_create(v);//A=0,B=1,C=2,D=3,E=4
    Graph_addEdge(g, 0, 1, 7);
    Graph_addEdge(g, 0, 2, 3);
    Graph_addEdge(g, 1, 2, 4);
    Graph_addEdge(g, 1, 3, 9);
    Graph_addEdge(g, 1, 4, 11);
    Graph_addEdge(g, 2, 3, 10);
    int starting_v;
    scanf("%d",&starting_v);
    Prim(g,starting_v);
    Graph_destroy(g);
    return 0;
}