## 01. Undirected Graph Cycle

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/detect-cycle-in-an-undirected-graph/1)

### Problem Description

**Task:** Given an undirected graph with V vertices numbered from 0 to V - 1, represented by an adjacency list adj[][], where adj[u] contains all vertices adjacent to vertex u, find if the graph contains a cycle.Return true if the graph contains a cycle; otherwise, return false.Note: The graph may consist of multiple connected components.Examples:Input: adj[][] = [[1, 2], [0, 2], [0, 1, 3], [2]]

#### Examples

##### Example 1

- **Output:**
```text
true 1 - > 2 - > 0 - > 1 is a cycle.
```

##### Example 2

- **Input:**
```text
adj[][] = [[1], [0, 2], [1, 3], [2]]
```
- **Output:**
```text
false No cycle in the graph.
```

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(V + E)
- **Expected Auxiliary Space Complexity:** O(V)

### Accepted Solutions (2)

#### Solution 1 (C++)

- **Submitted:** 2026-12-23 14:01:23
- **Status:** Correct
- **Marks:** 0

```cpp
class Solution {
  private:
   bool check(int src,vector<vector<int>>&adj,vector<int>&vis){
       vis[src]=1;
       queue<pair<int,int>>q;
       q.push({src,-1});
       
       while(!q.empty()){
           int node=q.front().first;
           int parent =q.front().second;
           q.pop();
           
           for(auto adjacentnode:adj[node]){
               if(!vis[adjacentnode]){
                   vis[adjacentnode]=1;
                   q.push({adjacentnode,node});
                   
               }
               else{
                   if(parent!=adjacentnode) return true;
               }
           }
       }
       return false;
   }
  public:
    bool isCycle(vector<vector<int>>& adj) {
        int n=adj.size();
        
        vector<int>vis(n,0);
        
        for(int i=0;i<n;i++){
            if(!vis[i]){
                if(check(i,adj,vis)==true) return true;
            }
        }
        
        
        
        
     return false;   
    }
};
```

#### Solution 2 (C++)

- **Submitted:** 2026-12-15 00:32:26
- **Status:** Correct
- **Marks:** 4

```cpp
class Solution {
  private:
   bool check(int src,vector<vector<int>>&adj,vector<int>&vis){
       vis[src]=1;
       queue<pair<int,int>>q;
       q.push({src,-1});
       
       while(!q.empty()){
           int node=q.front().first;
           int parent =q.front().second;
           q.pop();
           
           for(auto adjacentnode:adj[node]){
               if(!vis[adjacentnode]){
                   vis[adjacentnode]=1;
                   q.push({adjacentnode,node});
                   
               }
               else{
                   if(parent!=adjacentnode) return true;
               }
           }
       }
       return false;
   }
  public:
    bool isCycle(vector<vector<int>>& adj) {
        int n=adj.size();
        
        vector<int>vis(n,0);
        
        for(int i=0;i<n;i++){
            if(!vis[i]){
                if(check(i,adj,vis)==true) return true;
            }
        }
        
        
        
        
     return false;   
    }
};
```

*Generated on: 12/23/2026, 2:01:48 PM*