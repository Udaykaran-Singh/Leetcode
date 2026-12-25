# [Articulation Point](https://www.geeksforgeeks.org/problems/articulation-point2616/1)
## Hard
Given an undirected graph with V vertices.The graph is represented as a 2D array edges[][], where each element edges[i] = [u, v] indicates an undirected edge between vertices u and v. Return all the articulation points (or cut vertices) in the graph. An articulation point is a vertex whose removal, along with all its connected edges, increases the number of connected components in the graph.&nbsp;The given graph may be disconnected, i.e., it may consist of more than one connected component.&nbsp;If no such point exists, return {-1}.Examples :Input: V = 5, edges[][] = [[0, 1], [1, 4], [4, 3], [4, 2], [2, 3]]

Output: [1, 4]
Explanation: Removing the vertex 1 or 4 will disconnects the graph as-
   Input: V = 4, edges[][] = [[0, 1], [0, 2]]
Output: [0]
Explanation: Removing the vertex 0 will increase the number of disconnected&nbsp;components to 3.&nbsp;&nbsp;