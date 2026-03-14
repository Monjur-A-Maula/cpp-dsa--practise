#include<bits/stdc++.h>
using namespace std;
char a[20][20];
bool vis[20][20];
vector<pair<int,int>> d={{0,1},{0,-1},{-1,0},{1,0}};
int n,m;
int level[20][20];//int des[20][20];they are same
bool valid(int ci,int cj)
{
    if(ci<0 || ci>=n || cj<0 || cj >=m)
        return false;
    return true;
}
void bfs(int si,int sj)
{
    queue<pair<int,int>> q;
    q.push({si,sj});
    vis[si][sj]=true;
    level[si][sj]=0;
    while(!q.empty())
    {
        pair<int,int> par =q.front();
        int a=par.first,b=par.second;
        q.pop();
        cout<<a<<" "<<b<<'\n';
        for(int i=0;i<4;i++)
        {
            int ci=a+d[i].first;
            int cj=b+d[i].second;
            if(valid(ci,cj)==true && vis[ci][cj]==false)
            {
                q.push({ci,cj});
                vis[ci][cj]=true;
                level[ci][cj]=level[a][b]+1;
            }
        }
    }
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
    memset(level,-1,sizeof(level));
    int si,sj;
    cin>>si>>sj;
    bfs(si,sj);
    return 0;
}
