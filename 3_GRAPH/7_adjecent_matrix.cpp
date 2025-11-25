#include<iostream>
#include<vector>
using namespace std;
int main()
{

int vertex;
int edge;
cout<<"enetr the value of the vertex and edge ";
cin>>vertex>>edge;
vector<vector<int> >adj(vertex,vector<int>(vertex,0));
int u ;
int v;
cout<<"enter the value between node to form the edge ";
for(int i=0;i<edge;i++)
{
    cin>>u>>v;
    adj[u][v]=1;
    adj[v][u]=1;

}
for(int i=0;i<vertex;i++)
{
    for(int j=0;j<vertex;j++)
    {
        cout<<adj[i][j]<<" ";
    }
    cout<<endl;
}



    return 0;
}