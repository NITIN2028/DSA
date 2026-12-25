## 01. Directed Graph Cycle

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/detect-cycle-in-a-directed-graph/1)

### Problem Description

**Task:** Given a directed graph with V vertices, numbered from 0 to V - 1, represented by an adjacency list adj[][], where adj[u] contains all vertices reachable from vertex u through a directed edge, check whether the graph contains a cycle.Return true if cycle exists, otherwise; return false.Note: The graph may have multiple connected components. Self-loops are allowed, but repeated edges are not allowed.Examples:Input: adj[][] = [[1], [2], [0, 3], []]

#### Examples

##### Example 1

- **Output:**
```text
false
```
- **Explanation:** The graph does not contain any cycle.

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(V + E)
- **Expected Auxiliary Space Complexity:** O(V)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-25 14:02:42
- **Status:** Correct
- **Marks:** 4

```cpp
class Solution {
  private:
  bool dfs(int node,vector<int>&pathvis,vector<int>&vis,vector<vector<int>>&adj){
      vis[node]=1;
      pathvis[node]=1;
      
      for(auto it:adj[node]){
          if(!vis[it]){
              if(dfs(it,pathvis,vis,adj)==true) return true;
          }
          // it is previously visited but it has to be visited on same path
          else if(pathvis[it]){
              return true;
          }
      }
      
      pathvis[node]=0;
      return false;
  }
  public:
    bool isCyclic(vector<vector<int>>& adj) {
     int n=adj.size();
     vector<int>pathvis(n,0);
     vector<int>vis(n,0);
     
     for(int i=0;i<n;i++){
         if(!vis[i]){
             if(dfs(i,pathvis,vis,adj)==true) return true; 
         }
     }
     
     return false;   
    }
};
```

*Generated on: 12/25/2026, 2:03:06 PM*