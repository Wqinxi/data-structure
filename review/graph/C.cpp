#include<iostream>
using namespace std;

class Graph
{
    int vertexnum;
    int **matrix;
    int *visited;
public:
    Graph(int n){
        vertexnum=n;
        matrix=new int*[n];
        for(int i=0;i<n;i++){
            matrix[i]=new int[n];
            for(int j=0;j<n;j++){
                cin>>matrix[i][j];
            }
        }
        visited=new int[n];
        for(int i=0;i<n;i++) visited[i]=0;
    }

    void dfs(int start){
        cout<<start<<" ";
        visited[start]=1;
        for(int j=0;j<vertexnum;j++){
            if(matrix[start][j] && !visited[j]){
                dfs(j);
            }
        }
    }

    void dfsall(){
        for(int i=0;i<vertexnum;i++){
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
        g.dfsall();
        cout<<endl;
    }
    return 0;
}