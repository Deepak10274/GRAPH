#include<iostream>
#include<vector>
using namespace std;
int main()
{

int vertex,edge;
cin>>vertex>>edge;

//vector<vector<int > >adhmat(vertex,vector<int>(vertex,0));  // here we can use bool and integer also to the storing the value 
vector<vector<bool > >adhmat(vertex,vector<bool>(vertex,0));
int u,v;
for(int i=0;i<edge;i++)
{
    cin>>u>>v;
    adhmat[u][v]=1;
    // adhmat[v][u]=1;
}
for(int i=0;i<vertex;i++)
{
    for(int j=0;j<vertex;j++)
    {
       cout<<adhmat[i][j]<<" ";
    }
    cout<<endl;
}

    return 0;
}