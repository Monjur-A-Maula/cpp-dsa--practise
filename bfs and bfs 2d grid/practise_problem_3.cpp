#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
vector<int> v[N];
bool vis[N];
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
    int N;
    cin>>N;
    cout<<v[N].size()<<'\n';
    return 0;
}
