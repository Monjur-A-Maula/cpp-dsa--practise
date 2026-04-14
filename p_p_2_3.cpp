#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
vector<int> v[N];
bool vis[N];

int dfs(int src)
{
    vis[src]=true;
    int cnt=1;

    for(auto child:v[src])
    {
        if(vis[child]==false)
        {
            cnt += dfs(child);
        }
    }
    return cnt;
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

    vector<int> ans;

    for(int i=0;i<n;i++)
    {
        if(!vis[i])
        {
            int nodes = dfs(i);
            ans.push_back(nodes);
        }
    }

    sort(ans.begin(),ans.end());

    for(auto x:ans)
    {
        cout<<x<<" ";
    }
    cout<<'\n';

    return 0;
}