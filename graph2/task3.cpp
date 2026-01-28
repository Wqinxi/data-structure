#include<iostream>
#include<string>
#include<stack>
using namespace std;

#define INF 0X7FFF

int min(int a, int b) {
    return a < b ? a : b;
}

class Graph 
{
	int** matrix;
    int vertexnum;
    string *vertex;
    
public:
    Graph(int n)
    {
        vertexnum=n;
        matrix=new int*[n];
        vertex=new string[n];
        for(int i=0;i<n;i++) matrix[i]=new int[n];
        for(int i=0;i<n;i++)
            for(int j=0;j<n;j++)
                if(i!=j) matrix[i][j]=INF;
        for(int i=0;i<n;i++) cin>>vertex[i];
    }

    void fillgraph()
    {
        for(int i=0;i<vertexnum;i++){
            for(int j=0;j<vertexnum;j++){
                cin>>matrix[i][j];
            }
        }
    }

    void dijkstra(string str, int n)
    {
        int *dis=new int[n];
        for(int i=0;i<n;i++) dis[i]=INF;
        int *visited=new int[n];
        for(int i=0;i<n;i++) visited[i]=0;
    
        int startindex;
        for(int i=0;i<n;i++){
            if(vertex[i]==str) {
                startindex=i;
                break;
            }
        }
        dis[startindex]=0;

        int *adj=new int[n];
        adj[startindex]=-1;

        for(int i=0;i<n-1;i++){
            int unvisnode=-1;     // 没有被源点访问并且离源点最短的点
            for(int j=0;j<n;j++){
                if(!visited[j] && (unvisnode == -1 || dis[j] < dis[unvisnode])){
                    unvisnode=j;
                }
            }
            for(int j=0;j<n;j++){
                if(matrix[unvisnode][j] && dis[unvisnode] + matrix[unvisnode][j] < dis[j]) {
                    dis[j] = dis[unvisnode] + matrix[unvisnode][j];
                    adj[j]=unvisnode;
                }
            }
            visited[unvisnode] = 1;
        }

        for(int i=0;i<n;i++){
            if(vertex[i]==str) continue;
            if(dis[i]==INF) {
                cout<<vertex[startindex]<<"-"<<vertex[i]<<"--1"<<endl;
                continue;
            }
            cout<<vertex[startindex]<<"-"<<vertex[i]<<"-"<<dis[i]<< "----[";
            stack<string> route;
            int temp=i;
            while(temp!=-1){
                route.push(vertex[temp]);
                temp=adj[temp];
            }
            while(!route.empty()){
                string str=route.top();
                route.pop();
                cout<<str<<" ";
            }
            cout << "]" << endl;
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
        string s;
        cin>>s;
        g.dijkstra(s,n);
    }
    return 0;
}