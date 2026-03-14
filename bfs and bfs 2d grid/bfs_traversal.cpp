#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5;   // ebhabe N dhore neya safe
vector<int> v[N]; // adjacency list + we can get number of nodes that are directly directly connected to a node
bool vis[N];   //query te jodi src+ des deya thake sekhetre eta memset mere nite hobe
int level[N];            // shortest distance / level tracking
int parent[N];        // path rebuild korar jonno+shortest path printing er  jonno

void bfs(int src){
    queue<int> q;
    q.push(src);
    vis[src] = true;
    level[src] = 0;      // source theke source er distance 0
    parent[src] = -1; // source er parent nai

    while(!q.empty()){
        int par = q.front();
        q.pop();

        // cout << par << '\n';  // bfs traversal print korte ei line lagbei

        for(auto child : v[par]){
            if(vis[child] == false){
                q.push(child);
                vis[child] = true;
                level[child] = level[par] + 1;
                parent[child] = par;
            }
        }
    }
}

int main(){
    int n, e;
    cin >> n >> e;

    while(e--){
        int a, b;
        cin >> a >> b;
        v[a].push_back(b);
        v[b].push_back(a);
    }

    int src, des;
    cin >> src >> des;

    memset(vis, false, sizeof(vis));
    memset(level, -1, sizeof(level));
    memset(parent, -1, sizeof(parent));

    bfs(src); // ei bfs sudhumatro shei node gulo traverse korbe jegulo source theke reachable

    // jodi destination reachable na hoy
    if(!vis[des]){
        cout << "No path" << '\n';
        return 0;
    }

    // shortest distance printing
    cout << "Shortest Distance: " << level[des] << '\n';

    // shortest path printing
    int x = des;
    vector<int> path;

    while(x != -1){
        path.push_back(x);
        x = parent[x];
    }

    reverse(path.begin(), path.end());

    cout << "Shortest Path Printing" << '\n';
    for(auto y : path){
        cout << y << '\n';
    }

    return 0;
}
