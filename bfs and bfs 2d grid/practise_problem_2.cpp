#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
vector<int> v[N];
bool vis[N];
int level[N];
void bfs(int src)
{
    queue<int> q;
    q.push(src);
    vis[src]=true;
    level[src]=0;
    while(!q.empty())
    {
        int par=q.front();
        q.pop();
        for(auto child:v[par])
        {
            if(vis[child]==false)
            {
                q.push(child);
                vis[child]=true;
                level[child]=level[par]+1;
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
        v[a].push_back(b);
        v[b].push_back(a);
    }
    memset(vis,false,sizeof(vis));
    memset(level,-1,sizeof(level));
    int L;
    cin>>L;
    bfs(0);
    vector<int> ans;
    for(int i=0;i<n;i++)
    {
     if(level[i]==L)
        ans.push_back(i);
    }
    //sort(ans.rbegin(),ans.rend());
    reverse(ans.begin(),ans.end());
    if(ans.empty())
        cout<<-1;
    else
    {
        for(auto x:ans)
            cout<<x<<" ";
    }

    return 0;
}
