#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
vector<int> v[N];
bool vis[N];
int parent[N];
bool ans;
void bfs(int s)
{
    queue<int> q;
    q.push(s);
    vis[s]=true;
    while(!q.empty())
    {
       int par=q.front();
       q.pop();
       for(int child:v[par])
       {
           if(vis[child] && parent[par]!=child)
            ans=true;
           if(!vis[child])
           {
               q.push(child);
               vis[child]=true;
               parent[child]=par;
           }
       }
    }
}
int main()
{
    int n,e;
    cin>>n>>e;
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        v[b].push_back(a);
        v[a].push_back(b);
    }
    memset(vis,false,sizeof(vis));
    memset(parent,-1,sizeof(parent));
    ans=false;
    for(int i=0;i<n;i++)
    {
        if(!vis[i])
            bfs(i);
    }
    if(ans)
        cout<<"Cycle detected"<<endl;
    else
        cout<<"Cycle Not Found"<<endl;
    return 0;
}
