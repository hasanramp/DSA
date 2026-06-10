#include <stdio.h>
#include <limits.h>

#define size 7

typedef struct Vertex {
    int v;
    int d;
    int parent;
}Vertex;

Vertex vertices[size];

void initialize() {
    Vertex *x;
    for (int i = 0; i < size; i++) {
        x = &vertices[i];
        x->v = i + 1;
        x->d = __INT_MAX__;
        x->parent = -1;
    }
}

int main() {
    int adj[size][size] = {
        {0, 6, 5, 5, 0, 0, 0},
        {0, 0, 0, 0, -1, 0, 0},
        {0, -2, 0, 0, 1, 0, 0},
        {0, 0, -2, 0, 0, -1, 0},
        {0, 0, 0, 0, 0, 0, 3},
        {0, 0, 0, 0, 0, 0, 3},
        {0, 0, 0, 0, 0, 0, 0}
    };


    /*
    int adj[size][size] = {
        {0, 4, 0, 5},
        {0, 0, 0, 5},
        {0, -10, 0, 0},
        {0, 0, 3, 0}
    };
    */
    initialize();
    // int visited[size] = {0};
    vertices[0].d = 0;

    Vertex *v;
    Vertex u;
    int cost;
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size; j++) {
            u = vertices[j];
            for (int k = 0; k < size; k++) {
                cost = adj[j][k];
                if (cost != 0) {
                    v = &vertices[k];
                    if (v->d > u.d + cost) {
                        v->d = u.d + cost;
                        v->parent = u.v;
                    }
                }
            }
        }
    }
    int is_cyclic = 0;
    for (int j = 0; j < size; j++) {
        u = vertices[j];
        for (int k = 0; k < size; k++) {
            cost = adj[j][k];
            if (cost != 0) {
                v = &vertices[k];
                if (v->d > u.d + cost){
                    is_cyclic = 1;
                }
            }
        }
        
    }

    if (is_cyclic) {
        printf("Graph is cyclic. Can't be solved\n");
    }else {
        for (int i = 0; i < size; i++) {
            v = &vertices[i];
            printf("%d %d %d\n", i + 1, v->d, v->parent);
        }

    }

}
