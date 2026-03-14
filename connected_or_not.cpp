#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
vector<int> v[N];
int main()
{
    int n,e;
    cin>>n>>e;
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        v[a].push_back(b);
    }
    int q;
    cin>>q;
    while(q--)
    {
        int x,y;
        cin>>x>>y;
        if(x==y)
        {
            cout<<"YES"<<'\n';
            continue;
        }
        bool found=false;
        for(auto child:v[x])
        {
            if(child==y)
            {
                found =true;
                break;
            }
        }
        if(found)
            cout<<"YES"<<'\n';
        else
            cout<<"NO"<<'\n';

    }
    return 0;
}
