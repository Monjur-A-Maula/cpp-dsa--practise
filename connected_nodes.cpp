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
        v[b].push_back(a);
    }
    int q;
    cin>>q;
    while(q--)
    {
        int x;
        cin>>x;
        vector<int> ans;
        bool found=false;
        for(auto child:v[x])
        {
            if(v[x].size()>0)
            {
                found=true;
                ans.push_back(child);
            }
        }
        sort(ans.rbegin(),ans.rend());
        if(found==false)
            cout<<"-1";
        for(auto y:ans)
            cout<<y<<" ";
        cout<<'\n';


    }
    return 0;
}

