#include<iostream>
using namespace std;

class Graph 
{
	int** matrix;
    int vertexnum;
    int *visited;
    
public:
    Graph(int n)
    {
        vertexnum=n;
        matrix=new int*[n];
        for(int i=0;i<n;i++) matrix[i]=new int[n];
        for(int i=0;i<n;i++)
            for(int j=0;j<n;j++)
                matrix[i][j]=0;
        visited=new int[n];
        for(int i=0;i<n;i++) visited[i]=0;
    }

    void fillgraph()
    {
        for(int i=0;i<vertexnum;i++){
            for(int j=0;j<vertexnum;j++){
                cin>>matrix[i][j];
            }
        }
    }

    void dfs(int v)
    {
        visited[v]=1;
        cout<<v<<" ";
        for(int i=0;i<vertexnum;i++){
            if(matrix[v][i] && !visited[i])
                dfs(i);
        }
    }

    void dfsall()
    {
        for(int i=0;i<vertexnum;i++)
        {
            if(visited[i]==0){
                dfs(i);
            }
        }
    }
};

int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        Graph g(n);
        g.fillgraph();
        g.dfsall();
        cout<<endl;
    }
    return 0;
}