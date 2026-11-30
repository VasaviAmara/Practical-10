#include<iostream>
#include<algorithm>
using namespace std;

int main()
{
    int n,e;
    cout<<"Enter number of vertices and edges: ";
    cin>>n>>e;

    int a[e][3];

    cout<<"Enter edges (source destination weight):\n";
    for(int i=0;i<e;i++)
    {
        cin>>a[i][0]>>a[i][1]>>a[i][2];
    }

    sort(a,a+e,[](int x[],int y[]){return x[2]<y[2];});

    int parent[n];
    for(int i=0;i<n;i++)
        parent[i]=i;

    int cost=0,edges=0;

    cout<<"\nMinimum Spanning Tree:\n";

    for(int i=0;i<e;i++)
    {
        int u=a[i][0],v=a[i][1];
        int x=u,y=v;

        while(parent[x]!=x)
            x=parent[x];

        while(parent[y]!=y)
            y=parent[y];

        if(x!=y)
        {
            cout<<u<<" - "<<v<<" : "<<a[i][2]<<endl;
            cost+=a[i][2];
            parent[x]=y;
            edges++;
        }

        if(edges==n-1)
            break;
    }

    if(edges!=n-1)
        cout<<"Graph is disconnected";
    else
        cout<<"Minimum Cost = "<<cost;

    return 0;
}
