#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

void dfs(vector<vector<int>> &graph, int u, vector<vector<int>>& tranzitiva,int start,vector<int>& vizitat) {
    vizitat[u]=1;
    tranzitiva[start][u]=1;
    for (int i=0;i<graph[u].size();i++) {
        if (graph[u][i]==1 and !vizitat[i]) {
            dfs(graph,i,tranzitiva,start,vizitat);
        }
    }
}

int main() {
    ifstream fin("C:\\Users\\StamatinIoan\\CLionProjects\\Graf\\lab2b\\in.txt");
    int n,m;
    fin>>n>>m;
    vector<vector<int>> graph(n+1,vector<int>(n+1,0));
    vector<vector<int>> tranzitiva(n+1,vector<int>(n+1,0));
    for(int i=0;i<n;i++) {
        graph[i][i]=1;
    }
    for(int i=0;i<m;i++) {
        int u,v;
        fin>>u>>v;
        graph[u][v]=1;
    }
    for (int i=0;i<n;i++) {
        vector<int> vizitat(n+1,0);
        dfs(graph,i,tranzitiva,i,vizitat);
    }
    for (int i=0;i<n;i++) {
        for (int j=0;j<n;j++) {
            cout<<tranzitiva[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}