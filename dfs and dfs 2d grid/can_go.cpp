#include<bits/stdc++.h>
using namespace std;
char a[1005][1005];
bool vis[1005][1005];
vector<pair<int,int>> d={{0,1},{0,-1},{-1,0},{1,0}};
int n,m;
bool found=false;
bool valid(int ci,int cj)
{
    if(ci<0 || ci>=n || cj<0 || cj>=m)
        return false;
    return true;
}
void dfs(int si,int sj)
{
    vis[si][sj]=true;
    if(a[si][sj]=='B')
    {
        found=true;
        return;
    }
    for(int i=0;i<4;i++)
    {
        int ci=si+d[i].first;
        int cj=sj+d[i].second;
        if(valid(ci,cj)==true && vis[ci][cj]==false && a[ci][cj]!='#')
        {
            dfs(ci,cj);
        }
    }
}
int main()
{
    cin>>n>>m;
    int si,sj;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>a[i][j];
            if(a[i][j]=='A')
            {
                si=i;
                sj=j;
            }
        }
    }
    memset(vis,false,sizeof(vis));
    dfs(si,sj);
    if(found)
        cout<<"YES";
    else
        cout<<"NO";

    return 0;
}
