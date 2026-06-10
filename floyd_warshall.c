#include <stdio.h>
#include <limits.h>

#define size 4

int main() {
    int adj[size][size] = {
        {0, 3, 100, 7},
        {8, 0, 2, 100},
        {5, 100, 0, 1},
        {2, 100, 100, 0}
    };
    int parent[size][size];
    for (int i = 0; i < size;i ++) {
        for (int j = 0; j < size; j++) {
            if (i != j && adj[i][j] < 100) 
                parent[i][j] = i + 1;
            else
                parent[i][j] = -1;
            
        }
    }
    printf("Parent: \n");
    for (int i = 0; i < size;i ++) {
        for (int j = 0; j < size; j++) {
            printf("%d ", parent[i][j]);
        }
        printf("\n");
    }

    for (int k = 0; k < size; k++) {
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                if (adj[i][j] > adj[i][k] + adj[k][j]) {
                    adj[i][j] = adj[i][k] + adj[k][j];
                    parent[i][j] = k + 1;
                }
            }
        }
    }

    printf("Matrix: \n");
    for (int i = 0; i < size;i ++) {
        for (int j = 0; j < size; j++) {
            printf("%d ", adj[i][j]);
        }
        printf("\n");
    }

    printf("Parent: \n");
    for (int i = 0; i < size;i ++) {
        for (int j = 0; j < size; j++) {
            printf("%d ", parent[i][j]);
        }
        printf("\n");
    }
}