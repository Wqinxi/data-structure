#include<iostream>
#include<queue>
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

    void bfs()
    {
        queue<int> q;
        q.push(0);
        if (q.empty()) return;
        cout << q.front() << " ";
        visited[q.front()] = 1;
        while (!q.empty())
        {
            int i = q.front();
            q.pop();
            for (int j=0;j<vertexnum; j++)
            {
                if (matrix[i][j] == 1 && visited[j] == 0)
                {
                    cout << j << " ";
                    visited[j] = 1;
                    q.push(j);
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
        g.fillgraph();
        g.bfs();
        cout<<endl;
    }
    return 0;
}