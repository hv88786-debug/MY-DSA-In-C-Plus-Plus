#include<bits/stdc++.h>
#include<iostream>
using namespace std;

int main(){
    int n,m;
    cout<<"enter the nuber of nodes";
    cin>>n;
    cout<<"enter the number of edges";
    cin>>m;
    vector<int> adj[n+1];
    for(int i=0;i<m;i++){
            int u,v;
            cout<<"enter the edge ";
            cin>>u>>v;
            adj[u].push_back(v);
            adj[v].push_back(u);

        }

    for(int i=1;i<=n;i++){
        cout<<i<<" -> ";
        for(int j=0;j<adj[i].size();j++){
            cout<<adj[i][j]<<" ";
        }
        cout<<endl;
    }    
    return 0;    
    }
