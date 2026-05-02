#include <stdio.h>
#define V 5
#define INF 999999

int minKey(int key[], int selected[]) {
    int min = INF;
    int minNode = -1;

    for (int i=0; i<V; i++) {
        if(selected[i]==0 && key[i]<min) {
            min = key[i];
            minNode = i;
        }
    }

    return minNode;
}

void printMST(int parent[], int graph[V][V]) {
    printf("===MST for graph===\n");
    printf("Edge \tweight\n");
    for (int i=1; i<V; i++) {
        printf("%d - %d \t%d \n", parent[i], i, graph[parent[i]][i]);
    }   
}

int main() {
    int graph[V][V] = {
        {0, 2, 0, 6, 0},
        {2, 0, 3, 8, 5},
        {0, 3, 0, 0, 7},
        {6, 8, 0, 0, 9},
        {0, 5, 7, 9, 0}
    };

    int selected[V];
    int parent[V];
    int key[V];

    for (int i=0; i<V; i++) {
        key[i] = INF;
        selected[i] = 0;
    }

    key[0] = 0;
    parent[0] = -1;

    
    for (int count=0; count<V-1; count++) {
        int u = minKey(key, selected);
        printf("minimum key vertex = %d\n", u);

        if (u == -1) {
            printf("error: all graph already visited");
            break;
        }
        
        selected[u] = 1; //node 0 is visited

        for (int v=0; v<V; v++) {
            if (graph[u][v] != 0 && selected[v] == 0 && graph[u][v]<key[v]) {
                //update parent
                //update key
                parent[v] = u;
                key[v] = graph[u][v];
            }
        }
        printf("===Updated Key Array==\n");
        for (int i=0; i<V; i++) {
            printf("%d ", key[i]);
        }
        printf("\n");
    }

    printMST(parent, graph);

    return 0;
}