#include <stdio.h>
#include "set.h"

#define SIZE 100

typedef struct Edge {
    int v1;
    int v2;
    int weight;
}Edge;

Edge edges[SIZE];

void swap(int i, int j) {
    Edge temp = edges[i];
    edges[i] = edges[j];
    edges[j] = temp;
}

int partition(int low, int high) {

    int p = edges[low].weight;
    int i = low;
    int j = high;

    while (i < j) {
        while (edges[i].weight <= p && i <= high) {
            i++;
        }

        while (edges[j].weight > p && j >= low) {
            j--;
        }

        if (i < j)
            swap(i, j);
    }
    swap(low, j);
    return j;
}

void quick_sort(int low, int high) {
    if (low < high) {
        int pi = partition(low, high);

        quick_sort(low, pi - 1);
        quick_sort(pi + 1, high);
    }
}

int main() {
    int adj[9][9] = {
    /*   a  b  c  d  e  f  g  h  i*/
        {0, 4, 0, 0, 0, 0, 0, 8, 0},
        {4, 0, 8, 0, 0, 0, 0, 11, 0},
        {0, 8, 0, 7, 0, 4, 0, 0, 2},
        {0, 0, 7, 0, 9, 14, 0, 0, 0},
        {0, 0, 0, 9, 0, 10, 0, 0, 0},
        {0, 0, 4, 14, 10, 0, 2, 0, 0},
        {0, 0, 0, 0, 0, 2, 0, 1, 6},
        {8, 11, 0, 0, 0, 0, 1, 0, 7},
        {0, 0, 2, 0, 0, 0, 6, 7, 0}
    };    
    
}