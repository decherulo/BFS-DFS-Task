# BFS and DFS

## BFS algorithm
1. Mark the start node as visited and put it in the queue.
2. While the queue is not empty:
   - Take the first node out of the queue and print it.
   - For each unvisited neighbour, mark it visited and add it to the queue.

## DFS algorithm
1. Mark the current node as visited and print it.
2. For each unvisited neighbour, run DFS on it.
3. When no neighbours are left, go back to the previous node.

## Sample output
BFS: 0 1 2 3 4 5
DFS: 0 1 3 4 2 5
