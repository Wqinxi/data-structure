#include<iostream>
#include<queue>
#include<cstring>
#include<cmath>
using namespace std;

#define INF 0X7fff

struct Edge
{
    int index1;
    int index2;
    int val;
    Edge(){}
    Edge(int i,int j,int k){
        index1=i;
        index2=j;
        val=k;
    }
    bool operator <(const Edge &another) const{
        return val > another.val;
    }
};

struct Set{
    int *pre;
    Set(int n){
        pre=new int[n];
        for(int i=0;i<n;i++){
            pre[i]=-1;
        }
    }
    int find(int x){
        while(pre[x]!=-1) x=pre[x];
        return x;
    }
    void join(int x,int y){
        int rootx=find(x), rooty=find(y);
        if(rootx!=rooty){
            pre[x]=y;
        }
    }
};

class Graph{
    string *vertex;
    int **matrix;
    int vertexnum;

    priority_queue<Edge> pq;
    Set *set;

public:
    Graph(int n){
        vertexnum=n;
        vertex=new string[n];
        for(int i=0;i<n;i++) cin>>vertex[i];
        matrix=new int*[n];
        for(int i=0;i<n;i++){
            matrix[i]=new int[n];
            for(int j=0;j<n;j++){
                matrix[i][j]=0;
            }
        }
        int m; cin>>m;
        while(m--){
            string str1,str2;
            cin>>str1>>str2;
            int index1,index2;
            for(int i=0;i<n;i++){
                if(vertex[i]==str1) index1=i;
                if(vertex[i]==str2) index2=i;
            }
            int w; cin>>w;
            matrix[index1][index2]=w;
            matrix[index2][index1]=w;
            pq.push(Edge(index1,index2,w));
        }
        set=new Set(vertexnum);
    }

    Edge *Prim(int n, string str){
        int *adj=new int[n];
        Edge *mst=new Edge[n-1];
        int *dis=new int[n];
        for(int i=0;i<n;i++) dis[i]=INF;

        int startindex=-1;
        for(int i=0;i<n;i++){
            if(vertex[i]==str){
                startindex=i;
                break;
            }
        }
        dis[startindex]=0;
        // adj[startindex]=-1;
        for(int i=0;i<n;i++){
            if(matrix[startindex][i]) {
                dis[i]=matrix[startindex][i];
                adj[i]=startindex;
            }
        }
        
        int cnt=0;
        while(cnt<n-1){
            int minIndex=-1,minVal=INF;
            for(int i=0;i<n;i++){
                if(dis[i] && dis[i]<minVal){
                    minVal=dis[i];
                    minIndex=i;
                }
            }

            mst[cnt++]=Edge(adj[minIndex],minIndex,minVal);
            dis[minIndex]=0;
            // adj[minIndex]=-1;

            for(int i=0;i<n;i++){
                if(matrix[minIndex][i] && dis[i] > matrix[minIndex][i]){
                    dis[i]=matrix[minIndex][i];
                    adj[i]=minIndex;
                }
            }
        }
        return mst;
    }

    void printPrim(Edge *mst){
        int count=0;
        for(int i=0;i<vertexnum-1;i++) count+=mst[i].val;
        cout<<count<<endl;
        cout<<"prim:"<<endl;
        for(int i=0;i<vertexnum-1;i++) {
            cout<<vertex[mst[i].index1]<<" "<<vertex[mst[i].index2]<<" "<<mst[i].val<<endl;
        }
    }

    Edge *Kruskal(int n){
        Edge *mst=new Edge[n];
        int cnt=0;
        while(cnt<n-1){
            Edge temp=pq.top();
            pq.pop();
            if(set->find(temp.index1)!=set->find(temp.index2)){
                mst[cnt++]=temp;
                set->join(temp.index1,temp.index2);
            }
        }
        return mst;
    }

    void printKruskal(Edge *mst){
        cout<<"kruskal:"<<endl;
        for(int i=0;i<vertexnum-1;i++){
            if(mst[i].index1 < mst[i].index2)
                cout<<vertex[mst[i].index1]<<" "<<vertex[mst[i].index2]<<" "<<mst[i].val<<endl;
            else
                cout<<vertex[mst[i].index2]<<" "<<vertex[mst[i].index1]<<" "<<mst[i].val<<endl;
        }
    }
};

int main()
{
    int n;
    cin>>n;
    Graph g(n);
    string str;
    cin>>str;
    Edge *mst=g.Prim(n,str);
    g.printPrim(mst);
    Edge *mst2=g.Kruskal(n);
    g.printKruskal(mst2);

    return 0;
}