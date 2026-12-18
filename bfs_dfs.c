#include <stdio.h>

#define N 6   /* number of nodes: 0 to 5 */

int graph[N][N];   /* graph[a][b] = 1 means a and b are connected */
int visited[N];    /* 1 = already visited, 0 = not yet */

/* Connect two nodes (both directions) */
void addEdge(int a, int b) {
    graph[a][b] = 1;
    graph[b][a] = 1;
}

/* Set all nodes to "not visited" */
void resetVisited() {
    for (int i = 0; i < N; i++) {
        visited[i] = 0;
    }
}

/* BFS: visit nodes level by level using a queue */
void bfs(int start) {
    int queue[N];
    int front = 0;   /* where we take from */
    int rear = 0;    /* where we add to */

    resetVisited();

    visited[start] = 1;
    queue[rear] = start;
    rear++;

    while (front < rear) {
        int current = queue[front];
        front++;
        printf("%d ", current);

        for (int i = 0; i < N; i++) {
            if (graph[current][i] == 1 && visited[i] == 0) {
                visited[i] = 1;
                queue[rear] = i;
                rear++;
            }
        }
    }
    printf("\n");
}

/* DFS: go as deep as possible, then come back */
void dfs(int current) {
    visited[current] = 1;
    printf("%d ", current);

    for (int i = 0; i < N; i++) {
        if (graph[current][i] == 1 && visited[i] == 0) {
            dfs(i);
        }
    }
}

int main() {
    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 3);
    addEdge(1, 4);
    addEdge(2, 5);

    printf("BFS: ");
    bfs(0);

    printf("DFS: ");
    resetVisited();
    dfs(0);
    printf("\n");

    return 0;
}