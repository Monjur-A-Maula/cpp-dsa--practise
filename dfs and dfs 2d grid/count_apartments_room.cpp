#include<bits/stdc++.h>
using namespace std;
char a[1005][1005];
bool vis[1005][1005];
vector<pair<int,int>> d={{0,1},{0,-1},{-1,0},{1,0}};
int n,m,sum=0;
bool valid(int ci,int cj)
{
    if(ci<0 || ci>=n || cj<0 || cj>=m)
        return false;
    return true;
}
int  dfs(int si,int sj)
{
    vis[si][sj]=true;
    int cnt=1;
    for(int i=0;i<4;i++)
    {
        int ci=si+d[i].first;
        int cj=sj+d[i].second;
        if(valid(ci,cj)==true && vis[ci][cj]==false && a[ci][cj]=='.')
        {
            cnt+=dfs(ci,cj);
        }
    }
    return cnt;
}
int main()
{
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>a[i][j];
        }
    }
    memset(vis,false,sizeof(vis));
    vector<int> ans;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(a[i][j]=='.' && vis[i][j]==false)
            {
                int rooms=dfs(i,j);
                ans.push_back(rooms);
            }
        }
    }
    if(ans.size()==0)
        cout<<0<<'\n';
    else
    {
        sort(ans.begin(),ans.end());
        for(auto x: ans)
            cout<<x<<" ";
        cout<<'\n';
    }
    return 0;
}

