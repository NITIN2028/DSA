## 01. Topological Sort

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/topological-sort/1)

### Problem Description

**Task:** Given a Directed Acyclic Graph (DAG) with V vertices numbered from 0 to V - 1, represented by an adjacency list adj[][], return a topological ordering of its vertices.A topological ordering is a linear ordering of vertices such that for every directed edge u - > v, vertex u appears before vertex v in the ordering.Note: Multiple valid topological orderings may exist. Any valid ordering is accepted. The output is true if the returned ordering is valid; otherwise, it is false.Examples:Input: adj[][] = [[], [0], [0], [0]]Output: trueExplanation: The output true denotes that the order is valid. Few valid Topological orders for the given graph are:
[3, 2, 1, 0][1, 2, 3, 0][2, 3, 1, 0]Input: adj[][] = [[], [3], [3], [], [1, 0], [0, 2]]Output: true

#### Examples

##### Example 1

- **Explanation:** The output true denotes that the order is valid. Few valid Topological orders for the graph are:[4, 5, 0, 1, 2, 3][5, 2, 4, 0, 1, 3]

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(V + E)
- **Expected Auxiliary Space Complexity:** O(V)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-25 15:31:13
- **Status:** Correct
- **Marks:** 4

```cpp
class Solution {
 private:
  void dfs(int node,stack<int>&st,vector<int>&vis,vector<vector<int>>&adj){
      vis[node]=1;
      for(auto it:adj[node]){
          if(!vis[it]){
              dfs(it,st,vis,adj);
          }
      }
      st.push(node);
      
      
  }
  public:
    vector<int> topoSort(vector<vector<int>>& adj) {
     int n=adj.size();
     vector<int>vis(n,0);
     vector<int>topsort;
     stack<int>st;
     
     for(int i=0;i<n;i++){
         if(!vis[i]){
             dfs(i,st,vis,adj);
         }
     }
     
     while(!st.empty()){
        topsort.push_back(st.top());
        st.pop();
     }
    return topsort;    
    }
};
```

*Generated on: 12/25/2026, 3:32:26 PM*