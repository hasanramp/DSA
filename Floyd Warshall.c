#include <stdio.h>
#include <limits.h>

#define MAX_NODES 10

int n;
int adj[MAX_NODES][MAX_NODES], parent[MAX_NODES][MAX_NODES];

void floyd()
{
    for (int k = 0; k < n; k++)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (adj[i][j] > adj[i][k] + adj[k][j])
                {
                    adj[i][j] = adj[i][k] + adj[k][j];
                    parent[i][j] = k;
                }
                else
                {
                    adj[i][j] = adj[i][j];
                }
            }
        }
    }
}

int main()
{
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i != j)
                parent[i][j] = i;
            else
                parent[i][j] = -1;

        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }

    floyd();

    printf("AK:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", adj[i][j]);
        }
        printf("\n");
    }

    printf("Parent:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", parent[i][j]);
        }
        printf("\n");
    }

    return 0;
}