#include<iostream>
#include<cmath>
using namespace std;

#define INF 0X7FFF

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
};


class Graph 
{
	int** matrix;
	string *vertex;
    int vertexnum;

    
public:
    Graph(int n)
    {
        vertexnum=n;
        vertex=new string[n];
        for(int i=0;i<n;i++) vertex[i]="";
        matrix=new int*[n];
        for(int i=0;i<n;i++) matrix[i]=new int[n];
        for(int i=0;i<n;i++)
            for(int j=0;j<n;j++)
                matrix[i][j]=0;
        createU(vertexnum);
    }
    void createU(int n)
    {
        for(int i=0;i<n;i++) cin>>vertex[i];
        int m; cin>>m;
        string str1,str2;
        int len;
        while(m--){
            cin>>str1>>str2;
            cin>>len;
            int index1=-1,index2=-1;
            for(int i=0;i<n;i++){
                if(str1==vertex[i]) {index1=i; break;}
            }
            for(int i=0;i<n;i++){
                if(str2==vertex[i]) {index2=i; break;}
            }
            if(index1!=-1 && index2!=-1){
                matrix[index1][index2]=len;
                matrix[index2][index1]=len;
            }
        }
    }

    int strToIndex(string str) {
        for (int i = 0; i < vertexnum; ++i) {
            if (vertex[i] == str)
                return i;
        }
        return -1;
    }

    Edge* Prim(int n, string str)
    {
        // prim 实质上是对【点】的贪心
        // 每次都选择 离最小生成树最近的点 加入其中
        // 每次往最小生成树中加入点时，需要刷新 该点的相邻点 到最小生成树的距离
        // 保存结果，需要记录 离最小生成树最近点，所以，每次加入点时，就还需要刷新 该点的相邻点 离最小生成树最近点
        int *dis = new int[n];      // 每个点离最小生成树的距离, 如果点i在最小生成树中，则 dis[i] = 0
        int *adj = new int[n];      // 每个点离最小生成树最近点
        Edge *mst = new Edge[n - 1];    // 最小生成树
        int cnt = 0;
        for (int i = 0; i < n; ++i)
            dis[i] = INF;
        // 初始化
        int startIndex = strToIndex(str);
        dis[startIndex] = 0;    // 加入
        for (int i = 0; i < n; ++i) {
            if (matrix[startIndex][i]) {
                dis[i] = matrix[startIndex][i];
                adj[i] = startIndex;
            }
                
        }
        // 贪心
        while (cnt < n - 1) {
            // 找到 离最小生成树最近的点
            int minIndex = -1, minVal = INF;
            for (int i = 0; i < n; ++i) {
                if (dis[i] && minVal > dis[i]) {
                    minIndex = i;
                    minVal = dis[i];
                }
            }
            // 加入到最小生成树中
            mst[cnt++] = Edge(adj[minIndex], minIndex, dis[minIndex]);
            dis[minIndex] = 0;
            // 刷新
            for (int i = 0; i < n; ++i) {
                if (matrix[minIndex][i] && dis[i] > matrix[minIndex][i]) {
                    dis[i] = matrix[minIndex][i];
                    adj[i] = minIndex;
                }
            }
        }
        return mst;
    }
    void main() {
        string str;
        cin >> str;
        Edge *mst = Prim(vertexnum, str);
        int sum = 0;
        for (int i = 0; i < vertexnum - 1; ++i)
            sum += mst[i].val;
        cout << sum << endl;
        cout << "prim:" << endl;
        for (int i = 0; i < vertexnum - 1; ++i) {
            cout << vertex[mst[i].index1] << " " << vertex[mst[i].index2] << " " << mst[i].val << endl;
        }
    }
};

int main()
{
    int n;
    cin>>n;
    Graph g(n);
    g.main();

    return 0;
}