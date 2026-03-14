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
     int q;
     cin>>q;
     while(q--)
     {
         int src,des;
         cin>>src>>des;
         memset(vis,false,sizeof(vis));//as protibar src change so eta barbar false kore nite hobe
                                       //i mean query change mane source o to change
         memset(level,-1,sizeof(level));//same as above
         bfs(src);
         if(!vis[des])
         {
          cout<<"-1"<<'\n';
          continue;
         }
         cout<<level[des]<<'\n';

     }
     return 0;
 }

