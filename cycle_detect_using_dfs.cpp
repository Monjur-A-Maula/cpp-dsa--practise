#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
vector<int> v[N];
bool vis[N];
bool ans;
int parent[N];
void dfs(int s)
{
    vis[s]=true;
    for(int child:v[s])
    {
        if(vis[child] && parent[s]!=child)
            ans=true;
        if(!vis[child])
        {
            parent[child]=s;
            dfs(child);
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
        v[a].push_back(b);
        v[b].push_back(a);
    }
    memset(vis,false,sizeof(vis));
    memset(parent,-1,sizeof(parent));
    ans=false;
    for(int i=0;i<n;i++)
    {
        if(!vis[i])
            dfs(i);
    }
    if(ans)
        cout<<"Cycle detected"<<endl;
    else
        cout<<"Cycle Not Found"<<endl;
    return 0;
}
