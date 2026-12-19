/*10 Write a C program to represent a graph using an adjacency matrix and perform Breadth First Search (BFS) 
and Depth First Search (DFS) traversals to determine graph connectivity
*/
#include <stdio.h>
#define MAX 20

int graph[MAX][MAX], visited[MAX], n;

void BFS(int start) {
    int q[MAX], front = 0, rear = 0, i, v;

    for (i = 0; i < n; i++) visited[i] = 0;

    visited[start] = 1;
    q[rear++] = start;

    printf("BFS: ");
    while (front < rear) {
        v = q[front++];
        printf("%d ", v);

        for (i = 0; i < n; i++) {
            if (graph[v][i] && !visited[i]) {
                visited[i] = 1;
                q[rear++] = i;
            }
        }
    }
    printf("\n");
}

void DFS(int v) {
    int i;
    visited[v] = 1;
    printf("%d ", v);

    for (i = 0; i < n; i++)
        if (graph[v][i] && !visited[i])
            DFS(i);
}

int main() {
    int i, j, start, count = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    BFS(start);

    for (i = 0; i < n; i++) visited[i] = 0;

    printf("DFS: ");
    DFS(start);
    printf("\n");

    for (i = 0; i < n; i++)
        count += visited[i];

    if (count == n)
        printf("Graph is connected");
    else
        printf("Graph is disconnected");

    return 0;
}
/*
Output:
Enter number of vertices: 4

Enter adjacency matrix:
0 1 1 0
1 0 0 1
1 0 0 1
0 1 1 0

Enter starting vertex: 0

BFS: 0 1 2 3
DFS: 0 1 3 2
Graph is connected
*/