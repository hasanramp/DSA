#include <stdio.h>

int A[7][7] = {
	{0, 1, 1, 0, 0, 0, 0},
	{1, 0, 0, 1, 0, 0, 0},
	{1, 0, 0, 0, 1, 1, 0},
	{0, 1, 0, 0, 0, 0, 1},
	{0, 0, 1, 0, 0, 1, 1},
	{0, 0, 1, 0, 1, 0, 0},
	{0, 0, 0, 1, 1, 0, 0},

};
int visited[7] = {0, 0, 0, 0, 0, 0, 0};

void DepthFirstSearch(int i) {
	visited[i] = 1;
	for (int j = 0; j < 7; j++) {
		if (A[i][j] && !visited[j]) {
			printf("%d,%d ", i, j);
			DepthFirstSearch(j);
		}
	}
}

int main() {
	DepthFirstSearch(0);
	return 0;
}
