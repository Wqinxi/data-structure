#include<iostream>
#include<string>
#include<stack>
using namespace std;

#define INF 0X7fff

struct Graph
{
    string *vertex;
    int vertexnum;
    int **matrix;

public:
    Graph(int n){
        vertexnum=n;
        vertex=new string[n];
        for(int i=0;i<n;i++) cin>>vertex[i];
        matrix=new int*[n];
        for(int i=0;i<n;i++){
            matrix[i]=new int[n];
            for(int j=0;j<n;j++){
                cin>>matrix[i][j];
            }
        }
    }

    void Dijkstra(int n, string str){
        int *adj=new int[n];
        int *dis=new int[n];
        int *vis=new int[n];
        for(int i=0;i<n;i++) dis[i]=INF;
        for(int i=0;i<n;i++) vis[i]=0;

        int startindex=-1;
        for(int i=0;i<n;i++){
            if(vertex[i]==str){
                startindex=i;
                break;
            }
        }
        dis[startindex]=0;
        // for(int i=0;i<n;i++){
        //     if(matrix[startindex][i]) {
        //         dis[i]=matrix[startindex][i];
        //         adj[i]=startindex;
        //     }
        // }
        adj[startindex]=-1;
        
        int cnt=0;
        while(cnt<n-1){
            int minIndex=-1;
            for(int i=0;i<n;i++){
                if(!vis[i] && (minIndex == -1 || dis[i] < dis[minIndex])){
                    minIndex=i;
                }
            }
            for(int i=0;i<n;i++){
                if(matrix[minIndex][i] &&  dis[i] > dis[minIndex] + matrix[minIndex][i] ) {
                    dis[i] = dis[minIndex] + matrix[minIndex][i];
                    adj[i]=minIndex;
                }
            }
            vis[minIndex] = 1;
            cnt++;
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
        string s;
        cin>>s;
        g.Dijkstra(n,s);
    }

    return 0;
}