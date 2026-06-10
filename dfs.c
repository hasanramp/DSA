#include <stdio.h>

#define MAX 7
void dfs(int adj[MAX][MAX], int visited[], int start) {
	printf("%c ", start + 65);
	visited[start] = 1;

	for (int i = 0; i < MAX; i++) {
		if (adj[start][i] && !visited[i]) {
			visited[i] = 1;
			dfs(adj, visited, i);
		}
	}
}

int main() {

	int visited[7] = {0, 0, 0, 0, 0, 0, 0};
	int a[7][7] = {
		{0, 1, 1, 0, 0, 0, 0},
		{1, 0, 0, 1, 0, 0, 0},
		{1, 0, 0, 0, 1, 1, 0},
		{0, 1, 0, 0, 0, 0, 1},
		{0, 0, 1, 0, 0, 1, 1},
		{0, 0, 1, 0, 1, 0, 0},
		{0, 0, 0, 1, 1, 0, 0}
	};
	dfs(a, visited, 0);
}
