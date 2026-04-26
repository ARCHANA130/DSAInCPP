#include <bits/stdc++.h>
using namespace std;

  vector<int> bfs(int src,int N, int vis[], unordered_map<int,list<int>>adj){
        queue<int>q;
        vector<int>parent(N);
        parent[src]=-1;
        q.push(src);
        vis[src]=1;
        while(!q.empty()){
            int front=q.front();
            q.pop();
            for(auto i:adj[front]){
                if(!vis[i]){
                    vis[i]=1;
                    parent[i]=front;
                    q.push(i);
                }
            }
        }
        return parent;
        
    }
    int shortDistance(vector<int>parent,int src,int dest){
        int count=0;
        int curr=dest;
        
        while(curr!=src){
            curr=parent[curr];
            count++;
        }if(curr==src){
            return count;
        }
        return -1;
    }
    
    vector<int> shortestPath(vector<vector<int>>& edges, int N,int M, int src){
      vector<int>res;
      int vis[N]={0};
      unordered_map<int,list<int>>adj;
      for(int i=0;i<M;i++){
          int u=edges[i][0];
          int v=edges[i][1];
          
          adj[u].push_back(v);
          adj[v].push_back(u);
      }
      for(int i=0;i<M;i++)
      int vis[N]={0};
      vector<int>parent=bfs(src,N,vis,adj);
      
      for(int i=0;i<N;i++){
         int ans=shortDistance(parent,0,i);
          res.push_back(ans);
      }
      return res;
    }