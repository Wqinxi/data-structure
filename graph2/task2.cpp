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
    int *parent;
    Set(int n){
        parent=new int[n];
        for(int i=0;i<n;i++) parent[i]=-1;
    }
    int root(int i){
        if(parent[i]==-1) return i;
        else return root(parent[i]);
    }
    bool isSame(int i1,int i2){
        return root(i1) == root(i2);
    }
    void join(int i1,int i2){
        parent[root(i1)] = root(i2);
    }
};


class Graph
{
    int vertexnum;
    string *vertex;
    int **matrix;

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


    Edge* Prim(int n, string str){
        int *dis=new int[n];
        int *adj=new int[n];
        Edge *mst=new Edge[n-1];
        for(int i=0;i<n;i++) dis[i]=INF;
        int startIndex=-1;
        for(int i=0;i<n;i++){
            if(vertex[i]==str) {
                startIndex=i;
                break;
            }
        }
        dis[startIndex]=0;
        for(int i=0;i<n;i++){
            if(matrix[startIndex][i]){
                dis[i]=matrix[startIndex][i];
                adj[i]=startIndex;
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
            mst[cnt++]=Edge(adj[minIndex], minIndex, minVal);
            dis[minIndex]=0;

            for(int i=0;i<n;i++){
                if(matrix[minIndex][i]&& dis[i] > matrix[minIndex][i]){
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
        Edge *mst=new Edge[n-1];
        int cnt=0;
        while(cnt<n-1){
            Edge temp=pq.top();
            pq.pop();
            if(!set->isSame(temp.index1,temp.index2)){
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