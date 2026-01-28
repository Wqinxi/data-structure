#include<iostream>
#include<queue>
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

    void bfs(){
        queue<int> q;
        q.push(0);
        visited[0]=1;
        while(!q.empty()){
            int cur=q.front();
            cout<<cur<<" ";
            q.pop();
            for(int i=0;i<vertexnum;i++){
                if(matrix[cur][i] && !visited[i]){
                    q.push(i);
                    visited[i]=1;
                }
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
        g.bfs();
        cout<<endl;
    }
    return 0;
}